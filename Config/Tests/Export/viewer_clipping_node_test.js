// Node test of the near / far fit in the page that Core/Export/threejs_writer.cpp writes (Windows viewer.html, a2c32217).
// The functions are cut out of the template text and run here with a small stand-in for the parts of three.js they use.
// Run: node Config/Tests/Export/viewer_clipping_node_test.js [repo root]     (exit code 0 = all passed)
// The first test is the port of test_threejs_renderer.py::test_camera_near_plane_follows_the_nearest_drawn_object.
"use strict";
const fs = require("fs");
const path = require("path");

const repoRoot = process.argv[2] || path.join(__dirname, "..", "..", "..");
const source = fs.readFileSync(path.join(repoRoot, "Core", "Export", "threejs_writer.cpp"), "utf8").replace(/\r\n/g, "\n");
const template = source.split('R"HTML(')[1].split(')HTML"')[0];

function extractFunction(name) {
    const start = template.indexOf("function " + name + "(");
    if (start < 0) throw new Error("the page has no function " + name);
    let depth = 0;
    for (let i = template.indexOf("{", template.indexOf(")", start)); i < template.length; i++) {
        if (template[i] === "{") depth += 1;
        if (template[i] === "}") {
            depth -= 1;
            if (depth === 0) return template.slice(start, i + 1);
        }
    }
    throw new Error("function " + name + " does not end");
}

let failures = 0;
let checks = 0;
function check(condition, text) {
    checks += 1;
    if (!condition) {
        failures += 1;
        console.log("FAILED: " + text);
    }
}
function near(a, b, tolerance) { return Math.abs(a - b) <= tolerance; }

// The smallest distance two faces at eye depth `depth` can have and still be told apart by a 24-bit depth buffer.
function depthStep(depth, nearPlane, farPlane) {
    return (depth * depth * (farPlane - nearPlane)) / (farPlane * nearPlane * Math.pow(2, 24));
}

// ---------------------------------------------------------------- 1. the Windows test, with its stand-ins
(function nearPlaneFollowsTheNearestDrawnObject() {
    const functions = ["getNearestDrawnDistance", "updateCameraClipping"].map(extractFunction).join("\n");
    const run = new Function(`
        const THREE = { MathUtils: { degToRad: (degrees) => (degrees * Math.PI) / 180 } };
        const sceneClippingBounds = { minNear: 0.13, radius: 1299, center: null, depthPadding: 65 };
        function getSceneDepthRange() { return null; }
        let meshes = [];
        let hidden = [];
        const scene = {
            traverse: (visit) => [...meshes, ...hidden].forEach(visit),
            traverseVisible: (visit) => meshes.forEach(visit),
        };
        let projectionUpdates = 0;
        const camera = {
            fov: 45, aspect: 1.6, near: 0.13, far: 3897,
            position: { distanceTo: () => 1258 },
            updateProjectionMatrix() { projectionUpdates += 1; },
        };
        function slabAt(distance) {
            const box = { isEmpty: () => false, distanceToPoint: () => distance };
            return {
                isMesh: true,
                geometry: { boundingBox: { clone: () => ({ applyMatrix4: () => box }) } },
                matrixWorld: { clone: () => ({ equals: () => true }) },
                userData: {},
            };
        }
        ${functions}
        const planes = [];
        meshes = [slabAt(1500), slabAt(1000), { isMesh: false }];
        hidden = [slabAt(10)];
        updateCameraClipping(true);
        updateCameraClipping(true);
        planes.push([camera.near, camera.far]);
        camera.aspect = 6;
        updateCameraClipping(true);
        planes.push([camera.near, camera.far]);
        meshes = [slabAt(0)];
        updateCameraClipping(true);
        planes.push([camera.near, camera.far]);
        meshes = [];
        updateCameraClipping(true);
        planes.push([camera.near, camera.far]);
        const forced = projectionUpdates;
        updateCameraClipping();
        return { planes: planes, forced: forced, afterIdleFrame: projectionUpdates };
    `);
    const result = run();
    const planes = result.planes;
    check(planes[0][0] === 500, "near is half the distance to the nearest visible mesh (500), got " + planes[0][0]);
    check(depthStep(1258, planes[0][0], planes[0][1]) < 0.001, "depth step at 1258 in is under 0.001 in");
    const halfDiagonal = Math.atan(Math.tan((22.5 * Math.PI) / 180) * Math.hypot(1, 6));
    check(planes[1][0] > 0.13, "wide view: near stays above the minimum");
    check(planes[1][0] < 1000 * Math.cos(halfDiagonal), "wide view: near stays in front of the mesh in the screen corners");
    check(planes[2][0] === 0.13, "camera inside a mesh box: near is the minimum");
    check(planes[3][0] === 0.13, "nothing visible: near is the minimum");
    check(result.forced === 5, "a forced fit always updates the projection");
    check(result.afterIdleFrame === 5, "a frame with unchanged planes does not update the projection");
})();

// ---------------------------------------------------------------- 2. the box of the scene
(function sceneBoundsAreTheMinimumAndMaximumOfTheVertices() {
    const getSceneBounds = new Function(extractFunction("getSceneBounds") + "\nreturn getSceneBounds;")();
    const bounds = getSceneBounds([
        { vertices: [0, 0, 0, 10, 5, -3] },
        { vertices: [-2, 8, 1, 4, 4, 4] },
        { vertices: [] },
        {},
    ]);
    check(JSON.stringify(bounds) === JSON.stringify({ min: [-2, 0, -3], max: [10, 8, 4] }), "bounds of three geometries");
    check(getSceneBounds([]) === null, "no geometry: no bounds");
    check(getSceneBounds(undefined) === null, "no list: no bounds");
    check(getSceneBounds([{ vertices: [] }]) === null, "no vertex: no bounds");
    check(JSON.stringify(getSceneBounds([{ vertices: [1, 2, 3] }])) === JSON.stringify({ min: [1, 2, 3], max: [1, 2, 3] }), "one vertex");
    check(JSON.stringify(getSceneBounds([{ vertices: [1, 2, 3, NaN, 9, 9, 4, 5] }])) === JSON.stringify({ min: [1, 2, 3], max: [1, 9, 9] }),
        "a number that is not finite and an incomplete vertex are left out");
})();

// ---------------------------------------------------------------- 3. the whole fit on a scene, with real vector math
class Vector3 {
    constructor(x = 0, y = 0, z = 0) { this.x = x; this.y = y; this.z = z; }
    clone() { return new Vector3(this.x, this.y, this.z); }
    copy(v) { this.x = v.x; this.y = v.y; this.z = v.z; return this; }
    sub(v) { this.x -= v.x; this.y -= v.y; this.z -= v.z; return this; }
    dot(v) { return this.x * v.x + this.y * v.y + this.z * v.z; }
    length() { return Math.sqrt(this.dot(this)); }
    distanceTo(v) { return this.clone().sub(v).length(); }
}
class Sphere { constructor() { this.center = new Vector3(); this.radius = -1; } }
class Box3 {
    constructor(min, max) { this.min = min; this.max = max; }
    clone() { return new Box3(this.min.clone(), this.max.clone()); }
    isEmpty() { return this.max.x < this.min.x || this.max.y < this.min.y || this.max.z < this.min.z; }
    expandByScalar(s) { this.min.x -= s; this.min.y -= s; this.min.z -= s; this.max.x += s; this.max.y += s; this.max.z += s; return this; }
    containsPoint(p) {
        return !(p.x < this.min.x || p.x > this.max.x || p.y < this.min.y || p.y > this.max.y || p.z < this.min.z || p.z > this.max.z);
    }
    getBoundingSphere(target) {
        target.center = new Vector3((this.min.x + this.max.x) / 2, (this.min.y + this.max.y) / 2, (this.min.z + this.max.z) / 2);
        target.radius = this.max.clone().sub(this.min).length() * 0.5;
        return target;
    }
    distanceToPoint(p) {
        const clamp = (v, lo, hi) => Math.max(lo, Math.min(hi, v));
        return new Vector3(clamp(p.x, this.min.x, this.max.x), clamp(p.y, this.min.y, this.max.y), clamp(p.z, this.min.z, this.max.z)).distanceTo(p);
    }
    applyMatrix4() { return this; }
}
const THREE = { Vector3: Vector3, Box3: Box3, Sphere: Sphere, MathUtils: { degToRad: (degrees) => (degrees * Math.PI) / 180 } };

function buildViewer(boxes, aspect) {
    const geometries = boxes.map((b) => ({ vertices: [b[0], b[1], b[2], b[3], b[4], b[5]] }));
    const names = ["getSceneBounds", "readVector3", "getBoxCorners", "buildClippingBounds", "getSceneClippingBounds",
        "getSceneDepthRange", "getNearestDrawnDistance", "updateCameraClipping"];
    const make = new Function("THREE", "sceneData", "scene", "camera", `
        ${names.map(extractFunction).join("\n")}
        const sceneClippingBounds = getSceneClippingBounds(getSceneBounds(sceneData.geometries));
        return { bounds: sceneClippingBounds, update: updateCameraClipping, nearest: getNearestDrawnDistance };
    `);
    const identity = { equals: () => true, clone: () => identity };
    const meshes = boxes.map((b) => ({
        isMesh: true,
        geometry: { boundingBox: new Box3(new Vector3(b[0], b[1], b[2]), new Vector3(b[3], b[4], b[5])) },
        matrixWorld: identity,
        userData: {},
    }));
    const scene = { traverseVisible: (visit) => meshes.forEach(visit) };
    const camera = {
        fov: 45, aspect: aspect, near: 0.1, far: 100000, position: new Vector3(), target: new Vector3(), projectionUpdates: 0,
        getWorldDirection(out) {
            const d = this.target.clone().sub(this.position);
            const length = d.length() || 1;
            return out.copy(new Vector3(d.x / length, d.y / length, d.z / length));
        },
        updateProjectionMatrix() { this.projectionUpdates += 1; },
    };
    const sceneData = { geometries: geometries, camera: { target: [0, 0, 0] } };
    const viewer = make(THREE, sceneData, scene, camera);
    viewer.camera = camera;
    return viewer;
}

(function slabOverColumnsStaysResolvedAtEveryZoom() {
    // The scene of the reproduction in a browser: an 8 in slab (top at 128) over columns whose tops are 8, 9 and 20 in under
    // the slab top. With the old fixed planes (0.1, 100000) the columns showed through the slab from 6000 in away.
    for (const scale of [1, 4, 10]) {
        const s = scale;
        const boxes = [
            [-1200 * s, 120, -1200 * s, 1200 * s, 128, 1200 * s],
            [-900 * s, 0, -900 * s, -300 * s, 120, -300 * s],
            [300 * s, 0, 300 * s, 900 * s, 119, 900 * s],
            [-900 * s, 0, 300 * s, -300 * s, 108, 900 * s],
        ];
        const viewer = buildViewer(boxes, 800 / 600);
        const bounds = viewer.bounds;
        check(near(bounds.center.y, 64, 1e-9), "centre of the scene box");
        check(bounds.minNear === Math.max(bounds.radius / 10000.0, 0.01), "smallest near plane");
        const maxDistance = Math.max(bounds.radius * 100.0, 1.0);
        for (const factor of [0.02, 0.2, 0.75, 1.5, 3, 7.5, 25, 60, 100]) {
            const distance = Math.min(bounds.radius * factor, maxDistance);
            const camera = viewer.camera;
            camera.target = bounds.center.clone();
            camera.position = new Vector3(bounds.center.x + distance * 0.25, bounds.center.y + distance * 0.9, bounds.center.z + distance * 0.35);
            viewer.update(true);
            const label = "scale " + scale + ", camera at " + factor + " radius: ";
            const nearestDrawn = viewer.nearest();
            check(camera.near >= bounds.minNear, label + "near is at least the minimum");
            check(camera.near <= Math.max(bounds.minNear, nearestDrawn), label + "near is not behind the nearest drawn object");
            check(camera.far > camera.near, label + "far is behind near");
            // every corner of the scene box is in front of the far plane
            const direction = camera.getWorldDirection(new Vector3());
            let farthest = 0;
            for (const x of [bounds.box.min.x, bounds.box.max.x])
                for (const y of [bounds.box.min.y, bounds.box.max.y])
                    for (const z of [bounds.box.min.z, bounds.box.max.z])
                        farthest = Math.max(farthest, new Vector3(x, y, z).sub(camera.position).dot(direction));
            check(camera.far >= farthest, label + "the whole scene is in front of the far plane");
            // the slab top and the column 8 in under it are told apart
            const slabDepth = Math.max(camera.near, new Vector3(bounds.center.x, 128, bounds.center.z).sub(camera.position).dot(direction));
            if (slabDepth > camera.near) {
                check(depthStep(farthest, camera.near, camera.far) < 2.0,
                    label + "24-bit depth step at the far end of the scene is under 2 in, got " + depthStep(farthest, camera.near, camera.far));
            }
        }
        // the numbers of the old page for the same scene, to show what the fit changes
        check(depthStep(6000, 0.1, 100000) > 8, "old planes: at 6000 in the depth step was more than the 8 in slab");
    }
})();

(function emptyOrBrokenSceneUsesTheFallbackBox() {
    const viewer = buildViewer([], 1.5);
    check(viewer.bounds.radius === Math.sqrt(3) * 1000, "fallback box of 1000 around the camera target");
    viewer.camera.position = new Vector3(0, 0, 5000);
    viewer.update(true);
    check(Number.isFinite(viewer.camera.near) && Number.isFinite(viewer.camera.far) && viewer.camera.far > viewer.camera.near,
        "the planes are finite without a mesh");
})();

console.log("VIEWER CLIPPING NODE TEST: " + checks + " checks, " + failures + " failed");
process.exit(failures === 0 ? 0 : 1);
