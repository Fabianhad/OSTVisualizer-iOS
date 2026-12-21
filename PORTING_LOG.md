# OST Visualizer — iOS Porting Log

> Chronological record of porting decisions, changes, and progress.

> **Reading note (2026-11-19, updated 2026-11-28):** entries dated before 2026-11-15 are historical and may be superseded. Several of them describe files, tables, Windows behaviour or "Ported" status that were later found to be wrong or have since changed (`PARITY_MAP.md` section I lists the stale claims). The entries from 2026-11-15 on are listed newest first and record what was true on that day; where a later entry changes a statement it says so (the "nothing was built" and "no GitHub run exists" statements of 2026-11-15 to 2026-11-19 were changed by the CI runs of 2026-11-20; the code of job 5 was seen by run 44856186199 of 2026-11-21 UTC, see "Verified on GitHub" in the job 5 entry). Job 5 (2026-11-20, fifth entry below) re-baselined to Windows `b9902e6`: statements in older entries about the Windows behaviour at `6d4786f` (the "possible Windows defects", the deliberate deviations, the open condition-number question) are superseded by it. The current truth is `PORTING_STATUS.md` (with `PORTING_STATUS.json`), `PORTING_MAP.md` and `PARITY_MAP.md`; the remaining work is in `PORTING_PLAN.md` (Updated 2026-11-24 (job 8, M1): with update markers for M1; the plan of the new features and of milestones M2 to M4 is `NEW_FEATURES_PLAN.md`). Job 6 (2026-11-21, the fourth entry below) re-baselined to Windows `49a2d59`: statements in older entries that job 6 changed (COND-M08 "show Linear" and "unverified on Windows", `5'6` accepted as 60 inches by the dialog, `duplicate_condition` and the Windows allocator "unguarded") are superseded by it; the code of job 6 was seen by run 44953904172 of 2026-11-21 UTC (see "Verified on GitHub" in the job 6 entry); the last CI-verified code state is `e151655`. Job 7 (2026-11-21, the third entry below, documents only) recorded the owner's five decisions of that day and the device-check table, which the owner returned blank (no merge into main): statements in older entries that left the quantity reset of Windows, the title of the Duplicate alert, two duplicates at 2147483646, the stray quote of the `5'6` rule or the stale citations in four comment files open ("owner decision pending", "for the owner", "wrong-number risk") are superseded by it. Job 8 (2026-11-21, step 0, the second entry below, documents only) recorded that the owner's device checks DEV-01 to DEV-11 all PASSED on the owner's iPhone with the IPA of run 44953904172: statements in older entries that said the device-check table was blank, that all eleven checks stay open, that no item is verified on device, that 172 fixed and 27 fixed-ui-unverified are the counts, or that the code has never run on a device are superseded by it (176 fixed, 23 fixed-ui-unverified). Job 8 (2026-11-24, the first entry below) recorded that `ios-parity-sync` was merged into `main` (merge commit `06d8d69`, 2026-11-22; main's run 45039125909 succeeded) and built milestone M1 on branch `ios-feature-m1`: statements in older entries that said the merge "is recorded after it happens", that `DEVICE_CHECKS.md` was "to be created in job 8", that "iOS has no New Condition" or that `duplicate_condition` is "the only (iOS) allocator" carry an "Updated 2026-11-24 (job 8, M1)" marker or were corrected in place (since M1 condition numbers are allocated by `insert_condition` and `duplicate_condition`); at the M1 tip the suite holds 2907 tests (2916 with Manifold), the code of M1 was built by GitHub run 45528720676 on the head `2eae9ed` of the branch (success on the first attempt; the IPA check passed; the code was last changed at `87cdf8c`), so the head `2eae9ed` is the last CI-verified code state of the branch, and the last CI-verified code state of `main` is that of `e151655` (run 45039125909); nothing of M1 has run on a device. Parity pass 2 (2026-11-27, the first entry below, branch `ios-parity-sync-2`) re-baselined to Windows `d26893c` (range `49a2d59..d26893c`): statements in older entries that were true for `49a2d59` are superseded where that entry says so, namely the elevation decision "the stray quote of the `5'6` rule is ported as is" (COND-ELEV-01, owner decision of job 7: Windows fixed it in `0a24294` and iOS follows), the Set Scale refusal rule (a factor that stores a non-zero takeoff coordinate as 0 at three decimals is now refused like Windows), the Edit Condition Advanced switch labels, the Rename Page, Delete Page, Set Scale form and folder texts, the New Condition next number (no 0 floor) and the owner notes c and k (closed as parity); the suite holds 2938 tests (2947 with Manifold) at the code tip `368ae99`, built by GitHub run 46066631450 (success on the first attempt; the IPA check passed), so `368ae99` is the last CI-verified code state of the branch; the 220 parity statuses did not change; nothing of M1 or of parity pass 2 has run on a device (device checks M1-01 to M1-20 and P2-01 to P2-11 and the 23 carried checks are pending). Parity pass 3 (2026-11-27, the first entry below, second of the day, branch `ios-parity-sync-2`) re-baselined to Windows `d1c430a` (range `d26893c..d1c430a`, one commit): statements in older entries that were true for `d26893c` are superseded where that entry says so, namely the owner note b and the single toggle of another bid's locked template row (iOS now refuses it in Core and in the store, with the alert "Layer Visibility"), the undo and redo failure alert ("iOS stays silent"; iOS now alerts), the condition delete alert (iOS now has the Windows closing question and the Windows sentence "all its takeoffs"; the pass-2 "possible Windows grammar slip" is gone), the metric synthetic width (a possible Windows defect that Windows fixed; iOS now creates every new metric condition with 300 mm), the unoffered quantity that cannot be cleared on Windows (fixed on Windows; iOS shows the disabled "Unknown (N)" quantity entry), CB-12 (fixed on Windows) and the OBJ winding (EXP-13, EXP-M02, GEO-15: Windows is outward-facing now, so "iOS stays outward unlike Windows" is no longer true); the suite holds 2975 tests (2987 with Manifold) at the code tip `b36f2f6`, built by the final GitHub run 46093496040 (result and IPA check in the entry; run 46092053772 on `9469fa1` was the first run (success; its host-test compile showed two -Wvexing-parse warnings in test_layer_sheet_rules.cpp, fixed in `b36f2f6`); the final run is 46093496040 on `b36f2f6`), so `b36f2f6` is the last CI-verified code state of the branch (the only change of a source file after it is the comment-only lock comment in `undoRedoPresentRefusalWithTitle:message:` of `ViewController.mm`, committed with the documents); nothing of M1 or of parity passes 2 and 3 has run on a device (59 device checks pending: M1-01 to M1-20, the 23 carried ones, P2-01 to P2-11 and P3-01 to P3-05). Three of the 220 parity statuses changed in pass 3: EXP-13 (alias MSH-M02), EXP-M02 and GEO-15 moved from wont-fix to no-longer-divergent (Windows `d1c430a` makes every shape outward-facing, which iOS already did; EXP-17 stays wont-fix for the vertex and face ORDER only); the counts are now 176 fixed, 23 fixed-ui-unverified, 0 blocked-needs-decision, 13 wont-fix, 1 cannot-reproduce, 7 no-longer-divergent. Job 11 (2026-11-28, the first entry below, branch `ios-parity-sync-2`, Windows still `d1c430a`) recorded the owner's three decisions of that day and ported them: statements in older entries that kept the iOS alert wording or the iOS behaviour on those points are superseded, namely EXP-21 (the import, picker, open-in, load, folder-delete, page-delete reload and export alerts now show the Windows sentence and the technical reason goes to the log only; the pass-2 and pass-3 statements "EXP-21 stays open", "the iOS export wording stays" and "the alert prefix `Error creating <fmt> export:`" are history), the layer alerts (the refresh-failed titles of Rename and Move are "Rename Layer" and "Move Layer"; the generic layer failures no longer carry the DB-locked hint, so N-M1-17 is gone), and "Count as Negative" (the pressed-takeoff-only default of UND-09 is now only the single-takeoff path; a group follows the Windows rule in Core, reachable from the UI only with the multi-selection of M2); the suite holds 3009 tests (3021 with Manifold, derived: the Manifold-only tests were not re-run in job 11); the last CI-verified code state is 7a8b600 (final run 46106919801: success on the first attempt (created 2026-11-28 04:18:30 UTC, finished 04:28:43 UTC, 10 min 13 s; host tests 12 of 12; BUILD SUCCEEDED; the 9 first-party warnings of the baseline, none new); IPA check: IPA 2,169,449 bytes, executable 5,688,192 bytes, checked locally: ALL CHECKS PASSED (bundle id com.fabian.ostvisualizer, MinimumOSVersion 16.0, thin arm64 minos 16.0.0, ldid ad-hoc signature with all 1372 page hashes, entitlements get-task-allowed only, the job-11 strings present)); the owner accepted the merge with all 67 pending device rows recorded as "pending, merged unverified" (never as Pass), so statements in older entries that said the merge waits for the device results ("then `ios-parity-sync-2` is merged into `main`") describe the plan before the waiver; M2 has not been started.

---

## 2026-12-21 - Follow-up round: Q4-1 (near and far planes of the HTML export) and Q4-2 (Projects filter), in the working tree of main (not committed)

### Start state
- iOS `main` at `8eb2a2a` (equal to `origin/main`, clean), Windows `main` at `d9c61645` (clean, read-only git). Since the pass-4 documents were written, pass 4 was committed (`e2dc121` documents, `8eb2a2a` code), pushed to `main`, and GitHub "Build IPA" run `50904502697` on `8eb2a2a` ended in success (host tests and the unsigned Release build; the first compile of the changed `Services/ImportService.mm`). The IPA of that run was not downloaded or checked with the verifier and its log was not read for test counts or warnings. **Nothing of this follow-up round is committed or pushed (the owner commits); no CI run and no device run exist for it.**
- Rules of the round: no commit, no push, no stash, no new tools, nothing outside the two repositories and the scratch folder, line endings of every changed file kept, the real databases and settings of both apps untouched (hashed before and after).
- Tools: MSVC (Visual Studio 18) with CMake and Ninja for the host tests; Node 24.20.0 and headless Edge 159 (both already installed) for the page. No zig toolchain: no clang host build, no `check_objc`.

### Q4-1
- **Q4-1 reproduced.** The page of `Core/Export/threejs_writer.cpp` had fixed planes (near 0.1, far 100000) and a 24-bit depth buffer, so one depth step is about distance squared / (near x 2^24): 21 in at 6000 in, 86 in at 12000 in. A generated scene (an 8 in slab, top at 128 in, 2400 in square times a scale, over three red columns whose tops are 8, 9 and 20 in under the slab top; camera above, looking down at an angle) was rendered with the unchanged page in headless Edge 159 (software WebGL, 800 x 600, three 0.150.0). Red pixels are columns that show through the slab: none at 3000 in; 520 (0.7 % of the model's pixels) at 6000 in; 1797 (9.2 %) at 12000 in; 289 (9.2 %) at 30000 in; 64 (17.4 %) at 90000 in; scale 4: 21527 (10.7 %) at 15000 in, 3492 (12.5 %) at 40000 in; scale 10: 34393 (15.9 %) at 36000 in, 6439 (18.7 %) at 90000 in; and at 150000 in the model was gone (behind the far plane). iOS draws no edge lines and no page plane, so the hidden-edge leak of Windows cannot occur; the leak of hidden FACES does.
- **Ported: the near and far fit of the Windows viewer (`a2c32217`, `viewer.html`), same constants and logic.** `buildClippingBounds` (depth padding max(radius x 0.05, 1), near-box padding max(radius x 0.02, 0.5), smallest near max(radius / 10000, 0.01)), `getSceneClippingBounds` (fallback box of 1000 around the camera target, radius at least 1), `getSceneDepthRange`, `getNearestDrawnDistance` (the nearest visible mesh box, cached per matrix), `updateCameraClipping` (near = max(smallest near, nearest drawn x min(0.5, cos(half diagonal) x 0.9)), far fitted to the padded scene box, or to the centre distance and radius when the camera is inside it; applied when a plane moves by more than 0.1 %), called once after the meshes exist, every frame after the controls and on a resize; the camera starts with near = smallest near and far = radius x 10, and the zoom-out stops at radius x 100 (`controls.maxDistance`). Differences from the Windows page, each because the iOS page lacks the thing: the box is the minimum and maximum of the vertices, computed in the page (`getSceneBounds`; Windows reads the same numbers from the `bounds` of its scene, which the iOS scene text does not carry, so the scene text stays byte-equal to the Windows oracle); no page plane is added to the box; no edge pixel span is updated (no edge lines); no reset-view call (no such button).
- After the change the same renders show 0 red pixels at every distance and the model at 150000 in (12391 pixels). Close zoom is unchanged: at 300 in and 800 in 0 of 480000 pixels differ between the old and the new page; at 1500 in 23 pixels and at 3000 in 1035 pixels differ, and a reference render of the OLD page with tight fixed planes (700 and 6000) equals the NEW page pixel for pixel at both distances, so those differences are depth errors of the old page that are gone.
- Tests first: `ThreeJsViewer.NearAndFarPlanesAreFittedLikeTheWindowsViewer` and `ThreeJsViewer.SceneJsonKeepsItsKeysWithTheClippingFit` (`Config/Tests/Export/test_threejs_writer.cpp`; 2 of 112 failed before the change, 23 checks), and `Config/Tests/Export/viewer_clipping_node_test.js` (Node, 159 checks: the port of the Windows test `test_camera_near_plane_follows_the_nearest_drawn_object`, the scene box, and the whole fit on the reproduced scene at three scales and nine distances; against the old page it stops with "the page has no function getNearestDrawnDistance"). `Config/Tests/Export/area.cmake` adds it to ctest as `ExportViewerClippingNode` when a `node` program is found; it is not part of the host test count.

### Q4-2
- **Q4-2 ported: the Project Name filter of the Windows filter bar (`831c1d6b`).** Rule (`project_filter.py`, `project_tree_view.apply_filter`), now `Core/Domain/ProjectFilter.{hpp,cpp}`: the text is stripped (Python `str.strip()`) and casefolded (`str.casefold()`, full Unicode case folding: sharp s equals ss); a bid is shown when that text is contained in its casefolded shown name (`Bid <uid>` for an empty name) or in the casefolded shown name of its folder; the whole text is ONE part (several words are not split and must appear in the typed order, inner spaces count); accents are NOT folded and nothing is normalised (`ecole` does not find `Ecole` with an acute accent), as on Windows; regex and wildcard characters are plain text; a text of only whitespace is no filter. A folder is shown when one of its bids is shown, so an empty folder is hidden while a filter is active; the loaded order of folders and bids stays. The line above the list reads `{shown} of {total} projects`, `{shown} of 1 project` or `No projects match the filters.` (the Windows texts). The list is filtered 200 ms after the last key and at once when the box is emptied. Folders with a shown bid are opened while a filter is active and the folders that were open before come back when it clears. The filter text stays across reloads of the list (import, delete, move, coming back from a bid), as it stays across SQL refreshes on Windows; it is not stored between app starts (Windows does not store it either).
- Screen (`Controllers/DatabaseViewController.mm`): a search field in the navigation bar (`UISearchController`, placeholder `Project Name`, the Windows tooltip as accessibility hint, the system clear and Cancel buttons), the status line as the table header, and `_applyFilter`, which hands the loaded list to the Core function and shows the result; the table code (sections, rows, open, swipe delete, context menus, folder rename and delete) reads the filtered arrays unchanged. `Move to Folder` lists every loaded folder, also the hidden ones. While the search field is active, alerts, menus and the file picker are presented from the search controller (`_dialogPresenter`), because a controller that presents the search field cannot present a second controller.
- Differences from Windows, with the reason: (1) only Project Name: Job No., Estimator and Job Status are not built, because the iOS browser loads the UID, name, folder and bid number of a bid and shows none of those three; (2) no Ctrl+F and Escape: the Cancel button of the search field clears it; (3) the folder header keeps its `(n)` and counts the shown bids; (4) iOS has no persistent selection in the list, so the Windows rule "a selection that is filtered out is cleared" has nothing to do; (5) no grouping by job status exists on iOS.
- Tests first: `Config/Tests/Browser/test_project_filter.cpp`, 22 tests (`ProjectFilter.*` 9: empty filter, part of the name without case, surrounding spaces, several words, special characters, Unicode case, accents, the folder name, text that is not UTF-8; `ProjectFilterList.*` 11: no filter, a folder with a match, a folder name that matches, empty folders, orphans, the shown name, no match, the status texts, repeatability, a list of 55000 bids in order, very long text; `ProjectFilterUi.*` 2: texts and delay, open folders). Against a stub of the new module 20 of the 22 failed (the two that passed need no logic: the constants, and "an empty folder is hidden", for which the stub's empty answer is right). The Windows tests of the name box in `test_project_filter.py` are all ported.

### Tests
- Host tests on MSVC (Debug): 3017 -> 3041 (Browser 96 -> 118, Export 110 -> 112, every other area unchanged), 3053 with Manifold (derived: the 12 Manifold-only tests are unchanged and were not re-run); 12 of 12 areas pass; the Node test passes (159 checks, also through ctest).
- Code: `Core/Export/threejs_writer.cpp`, `Core/Domain/ProjectFilter.hpp` (new), `Core/Domain/ProjectFilter.cpp` (new), `Controllers/DatabaseViewController.mm`; tests `Config/Tests/Export/test_threejs_writer.cpp`, `Config/Tests/Export/viewer_clipping_node_test.js` (new), `Config/Tests/Export/area.cmake` (new), `Config/Tests/Browser/test_project_filter.cpp` (new). The two new Core files are found by the globs of `project.yml` and of `Config/Tests/CMakeLists.txt`; no project file changed.

### Not verified
- **the Objective-C++ of this round was compiled by nothing.** `Controllers/DatabaseViewController.mm` (the search field, the status line, `_applyFilter`, `_dialogPresenter`, a C++ member in the `@implementation` block). The stub syntax check of the earlier jobs (`check_objc`) needs the zig toolchain, which is not on this computer, and the round was told not to install tools. GitHub "Build IPA" compiles it against the real SDK once the owner pushes.
- **GitHub "Build IPA"**: not run (nothing was pushed). To do: commit, push, wait for the run, check the host-test step (12 of 12 areas on AppleClang, expected 3041 tests in total, plus the ctest entry `ExportViewerClippingNode` if the runner has `node`: 13 of 13 then) and `BUILD SUCCEEDED`, then run the IPA verifier on the artifact.
- **the clang host build (fused multiply-add) and the Manifold build**: not run; the changed Core code has no floating point and no boolean operation, so 3053 with Manifold is derived.
- **the page in a mobile browser**: the renders were made in headless Edge 159 on Windows with software WebGL. Safari on iOS (its depth buffer, its touch controls, the new zoom-out limit) was not run: rows P6-10 to P6-12.
- **the Projects filter on a device**: nothing of the search field, the keyboard, the rotation, the status line or the dialogs while the field is active was run: rows P6-01 to P6-09. The one known risk is the presenting rule (`_dialogPresenter`); rows P6-05 and P6-06 test it.
- **XcodeGen spec validation**: no XcodeGen on this computer; `project.yml` did not change and still parses as YAML.
- **no independent review** of this round.

### For the owner

| # | Question | Default that stays in force |
|---|---|---|
| F1-1 | **Projects filter: add Job No., Estimator and Job Status?** The Windows bar has four filters. The iOS browser would have to load three more columns per bid (`hierarchy` reader, `BidSummary`) and show two pickers built from the loaded bids. | not built: Project Name only |
| F1-2 | **Projects filter: should accents be ignored?** Windows compares casefolded text, so `ecole` does not find a name written with an accented E. iOS users may expect the system search behaviour, which ignores accents. Ignoring them would be a deliberate difference from Windows. | as Windows: accents count |
| F1-3 | **Keep the Node test in ctest?** `Config/Tests/Export/area.cmake` registers `ExportViewerClippingNode` when `node` is found, so the GitHub run shows 13 ctest entries instead of 12 if the runner has Node. Without Node the entry is left out and nothing fails. | kept |
| F1-4 | **Hardware keyboard: a Find shortcut for the Projects filter?** Windows has Ctrl+F and Escape. iOS has the search field and its Cancel button; a Command-F key command for iPad keyboards is not built. | not built |

### Documents
`PORTING_STATUS.md`, `PORTING_STATUS.json` (new key `followup_q4_2026_12_21`), `PORTING_MAP.md`, `PORTING_PLAN.md`, `PORTING_BLOCKERS.md`, `PARITY_MAP.md`, `PARITY_DIVERGENCES.json` (new top-level key `followup1`; Q4-1 and Q4-2 of `parity4.ownerQuestions` resolved), `NEW_FEATURES_PLAN.md` (9a.13), `DEVICE_CHECKS.md` (P6-01 to P6-12; the P5 rows have a build now), `Config/Tests/README.md`. `BUILD.md` is unchanged (no CI run of this round).

---

## 2026-12-21 - Parity pass 4 (Windows d1c430a..6122c2ec): the import alerts per cause and the DOCTYPE refusal, in the working tree of ios-parity-sync-2 (not committed)

### Start state
- Windows reference: `OSTVisualizerLicense` (origin `Fabianhad/OSTVisualizer-Win`), branch `main`, HEAD `6122c2ec` (2026-12-21), clean, read-only. Range `d1c430a..6122c2ec`: 47 commits, 1525 files. During the pass another process changed 11 files and added 3 in that working tree (`AGENTS.md`, `CHANGELOG.md`, `README.md`, four `scripts/build*.ps1`, the two quality JSON files, `tools/errors.py` and its test; new `scripts/nuitka-version-info.psm1`, `tools/nuitka_version_info.py` and its test); This job never wrote there. They were committed on Windows during the pass as `d9c61645` (2026-12-21 16:16, "Add Windows version information to the Nuitka builds": 14 files, build scripts, their tests and documents), which is WINDOWS-ONLY (packaging of the Windows executables) and changes nothing this pass looked at; the parity point of this pass is `6122c2ec` and the next pass can start from `d9c61645`.
- iOS: `OSTVisualizer` (origin `Fabianhad/OSTVisualizer-iOS`), branch `ios-parity-sync-2` at `02301ed`, clean; `git diff 02301ed c95f721` is empty, so the tree equals `main` (`c95f721`, the merge of pull request #2). No M2 branch on the remote, one worktree.
- Rules of the job: no commit, no push, no stash, no new tools, nothing outside the two repositories and the scratch folder, line endings of every changed file kept, the real databases and settings of both apps untouched (hashed before and after).
- Tools: MSVC (Visual Studio 18) with CMake and Ninja for the host tests, build folder in the session's scratch folder. The zig toolchain of the earlier jobs (clang host build, `check_objc`) is not on this computer and was not installed.

### What was found
- State of the port: M1 and the parity work up to job 11 are merged; **M2 is not started** (no clipboard, backout or snap code: `SnapKind` has `None` and `Grid` only; no M2 report in the repo or its documents). 67 device rows are pending under the owner waiver of 2026-11-28 (`DEVICE_CHECKS.md`).
- The 47 commits: 3 PORT, 5 UNCERTAIN, 39 WINDOWS-ONLY (table in `PARITY_MAP.md`, "Parity pass 4").
- A scan of every iOS string literal (Core, Services, Controllers, PlanView, Rendering) against the Windows strings of `d1c430a` and `6122c2ec` found ONE user sentence that left Windows: the format-less open-in sentence "The file is damaged or uses an unsupported format, so it cannot be imported." (the other six hits are SQL fragments of the Windows lint work).

### What was done (tests first)
1. **Import alerts per cause (Windows `b9cf8c8c`, `application/dtos/import_result.py`).** Job 11 showed ONE sentence for every local failure ("The OST file is damaged or uses an unsupported format, so it cannot be imported."), because Windows `d1c430a` did. Windows now returns an `ImportResult` whose sentence names the cause, and the picker and the open-in line show it. iOS follows, in Core (`Core/Domain/FailureText.{hpp,cpp}`): `Damaged` is the damaged sentence of the imported file's format (a bad .ost inside an .osp makes the OSP the damaged file), `NoBid` is "The OST file contains no bid, so it cannot be imported.", `TakeoffGraphInvalid` is "Some takeoffs in the OST file are invalid, so it cannot be imported.", `InvalidReferences` is "The imported project contains invalid references.", and `Unexpected` ("An unexpected error stopped the import of the OST file. Please check that the file is valid and try again; if the problem continues, contact support."; open-in: "An unexpected error stopped the import. Please try again; if the problem continues, contact support.") is now what a failure of the SYSTEM shows: the store, the schema, the temporary folder, a file of the extraction folder that cannot be read, compared or copied, the integer digit limit, an .ost that cannot be read. `classify_import_failure` maps the raw diagnostics (shared constants in `Core/Import/ImportDiagnostics.hpp`, which the producers `OspPackage.cpp` and `RawBidIntegrity.cpp` now use); the new `import_read_failure_kind(format, missing)` answers a file whose bytes cannot be read like the Windows importer of its format (.ost: unexpected; .osp: damaged package). The open-in line is "<file name>: " plus the same sentence; the format-less "The file is damaged ..." sentence left Windows and iOS. "File does not exist." is unchanged. The enum values (the NSError codes) are unchanged. `Services/ImportService.mm` passes the format to the read-failure kind and answers `Unexpected` for a failed schema or store. The rule of job 11 (one user sentence, the technical reason in the log only) is unchanged.
2. **Every DOCTYPE is refused (Windows `6ee4760c`, `infrastructure/mdb/xml_documents.py`).** Windows reads the .ost, the .ost inside an .osp and the legend text through one parser that raises `ParseError("XML with a DOCTYPE is refused: <name>")`. iOS accepted a DOCTYPE without declarations (as Windows `d1c430a` did) and refused one with declarations as a limit of its own. `Core/Import/XmlNormalizer.cpp` now refuses every document type declaration with the Windows text, at the point where expat reports it (the `[` or the `>`; a declaration that is malformed before that keeps its expat message); the internal subset is never read, the code that skipped it and the external-subset entity rule are gone. The alert is the damaged sentence (OST, or OSP for an embedded .ost; nothing is staged). The legend scanner of Set Scale refused a DOCTYPE already (`Core/Domain/PageScaleLegend.cpp`, comment updated).
3. **Already the same, nothing changed:** OBJ and MTL are written as UTF-8 (`1adb24bb`); the single show / hide and the swap of a locked template layer of another bid are refused and a layer delete is one all-or-nothing transaction (`b9cf8c8c`; WD-045 is fixed on Windows); the DXF write-failure sentence (`b9cf8c8c`).

### Tests
- Baseline: 12 of 12 areas on MSVC (Debug), 1005.93 s (Persistence 608.62 s).
- Red: the new tests against the old code: Browser 8 failed of 96, Import 5 failed of 311 (130 oracle lines in `ImpM01_TheStrictFrontEndDecidesLikeElementTreeOnEveryOracleCase`).
- Green: Browser 96 of 96, Import 311 of 311; full run 12 of 12 areas, 3017 tests (3009 before; 3029 with Manifold, derived).
- `Fixtures/import_xml_oracle.txt`: the 147 lines whose input holds a DOCTYPE that the old Windows parser accepted were computed again with `parse_xml_file` of Windows `6122c2ec` (Python 3.11.4, expat 2.5.0, the versions named in the fixture header): 130 `O` and 17 `L` lines are `E` lines now; the other 1802 lines are byte-identical.

### Not verified
- **the Objective-C++ of this pass was compiled by nothing.** `Services/ImportService.mm` (the read-failure kind takes the format; the store and schema failures answer `Unexpected`) and the comment in `Services/ImportService.h`. The stub syntax check of the earlier jobs (`check_objc`) needs the zig toolchain, which is not on this computer, and the job was told not to install tools. GitHub "Build IPA" compiles it against the real SDK once the owner pushes.
- **GitHub "Build IPA"**: not run (nothing was pushed). To do: commit, push, wait for the run, check the host-test step (12 of 12 areas on AppleClang; expected 3017 tests in total) and `BUILD SUCCEEDED`, then run the IPA verifier on the artifact (bundle id `com.fabian.ostvisualizer`, MinimumOSVersion 16.0, arm64, `ldid` signature with `get-task-allowed` only).
- **the clang host build (fused multiply-add) and the Manifold build**: not run; the changed code has no floating point and no boolean operation, so 3029 with Manifold is derived.
- **anything on a device**: the six new rows P5-01 to P5-06 of `DEVICE_CHECKS.md` (import alerts per cause, DOCTYPE refusal). They are not part of the owner waiver of 2026-11-28 and have no build yet.
- **the unexpected sentence and the invalid-references sentence on a device**: they need a failing database, a full disk or a hand-damaged file; host tests only.
- **the ruff commits of Windows** (`8d628058`, `4fc0681f`, `6ee4760c`, `1adb24bb`): their message says behaviour-identical apart from the listed exceptions; that was accepted. Read in full: the importers, `xml_documents.py`, `import_result.py`, the two import callers, the overlay modules, `page_operations.py`, `viewer.html`; every iOS string literal was compared with the Windows texts of both ends of the range.
- **no independent review** of this pass.

### For the owner
| # | Question | Default that stays in force | Where |
|---|---|---|---|
| Q4-1 | **HTML export: fit the near and far planes like the Windows viewer?** Windows `a2c32217` fits the near plane of its HTML viewer per frame so that slabs do not flicker when zoomed far out. The iOS HTML export is its own small viewer with fixed planes (near 0.1, far 100000). On a very large model seen from far away its faces can flicker. Porting the fit is a small change of `Core/Export/threejs_writer.cpp` with host tests; the edges, the buttons and the themes of the Windows viewer are a larger job. | not ported: the iOS viewer keeps its fixed planes | `Core/Export/threejs_writer.cpp`; Windows `presentation/visualization/renderers/threejs/viewer.html` (`updateCameraClipping`) |
| Q4-2 | **Projects screen: add the Windows filter bar?** Windows `831c1d6b` filters the project grid by Project Name, Job No., Estimator and Job Status. The iOS Projects screen lists folders and bids by name only. A name filter (a search field) would be the small version; Estimator and Job Status need data the iOS browser does not load today. | not built | `Controllers/DatabaseViewController.mm`; Windows `presentation/components/project_filter.py` |
| Q4-3 | **Overlays: do Align (3 points), Reset and the vector PDF export join the plan?** Windows `38cf1dbb`, `5afde58a`, `f6ee3e8e`. M4 5.15 plans to draw, select, remove, show and move an overlay; M3 5.12 plans the PDF export. Align and Reset are new tools; the stored columns are the existing ones, so a bid aligned on Windows already imports unchanged, and 5.15 already draws the stored rotation and deskew. | recorded as inputs in 5.12 and 5.15; the M3 and M4 scope lists are unchanged (no Align, no Reset on iOS) | `NEW_FEATURES_PLAN.md` 5.12, 5.15; Windows `domain/services/overlay_alignment.py`, `page_operations.py:407-437` |
| Q4-4 | **Layers sheet: delete several layers at once?** Windows `b9cf8c8c` lets the Layers lists select several layers and delete them with one all-or-nothing check (one warning naming each layer in use, one confirmation with the count). The iOS store already deletes a list all-or-nothing (`delete_layers`); the sheet deletes one layer at a time. | not built: one layer at a time | `Controllers/ViewController/Components/ViewController+LayerEditing.mm`, `ProjectStore+Layers.cpp`; Windows `layers_dialog.py` |

### Documents
`PORTING_STATUS.md`, `PORTING_STATUS.json`, `PORTING_MAP.md`, `PORTING_PLAN.md`, `PORTING_BLOCKERS.md`, `PARITY_MAP.md`, `PARITY_DIVERGENCES.json` (new top-level key `parity4`), `NEW_FEATURES_PLAN.md` (4.15 point 8, 5.12, 5.15, 9a.12), `DEVICE_CHECKS.md` (P5-01 to P5-06), `Config/Tests/README.md`. `BUILD.md` is unchanged (no CI run).

---

## 2026-11-28 - Job 11: owner decisions and merge (EXP-21, the layer alert titles, Count as Negative on a group), on branch ios-parity-sync-2

### Start state
- Windows reference: `OSTVisualizerLicense` HEAD `d1c430a` (read-only; unchanged since pass 3, no new Windows commit). iOS: branch `ios-parity-sync-2` at `fc3c3b6` (the documents tip of pass 3; the code tip of pass 3 is `b36f2f6`). `main` is `06d8d69` (the merge commit of pull request #1) and `ios-feature-m1` is `8019a8b` (untouched).
- Dates: this job is dated 2026-11-28 UTC (the owner decisions, the CI runs and the documents); its commits and CI runs were made on the evening of 2026-11-27 local time (the commits are dated 2026-11-27 21:45 to 23:02 -0500).
- Disk (rule of the job: no copies of repositories, no worktrees, no big files): free space before the job 570.6 GB (C: used 353.8 GB); one build directory `C:\Users\fabia\ost_b\b1` (1.31 GB after the build); `C:\ost_w2` and `C:\ost_tmp` were NOT recreated; `git worktree prune` removed the stale worktree metadata only (19 entries; no branch was touched, 23 branches remain). Disk at the end of the job: 570.6 GB free at the start; lowest 568.5 GB (2.1 GB below the start: one MSVC build folder of 1.31 GB plus scratch files); 569.8 GB after the build folder was removed; no worktrees, no copies, the folders ost_w2 and ost_tmp were not recreated.

### The owner's three decisions (2026-11-28)
1. **EXP-21 (owner question 1, export and import alert wording): the owner decided to ADOPT the current Windows wording (Windows `d1c430a`: `shared/texts.py`, `presentation/texts.py`, `import_handler.py`, `export_service.py`, `messagebox.py`). Rule (`messagebox.py:130-170`): an alert shows ONE user sentence and the technical detail goes to the log only (NSLog on iOS; the export paths log the reason too since the review fix 9856e4c: ExportService.mm writes an NSLog line for nothing to export, for a file name that is not valid UTF-8 and for an OBJ, DXF or HTML write failure, with the path and errno).** Applied now to every existing iOS alert (table below). The export wording for M3 (OST, OSP, CSV, PDF) is not on iOS: the rule is recorded in `NEW_FEATURES_PLAN.md` section 4.15 (the Core module has the kinds `NoFileWritten`, `Unexpected` and `WriteFailed` and no `format_name` parameter: the "of the <fmt> file" sentence is added with M3). The LOCAL import path follows the Windows local path (`import_handler.py:218-246`): EVERY local OST or OSP failure shows "Import Error" / "The OST file is damaged or uses an unsupported format, so it cannot be imported." (OSP: "The OSP file ..."); the per-case Windows sentences (no bid, takeoffs invalid, invalid references) reach a dialog only on the SQL import and are not used in the iOS alert; a store, schema or temporary-folder failure shows the same damaged-file sentence (Windows `import_ost` swallows every exception and returns False, `ost_importer.py:94-107`); the sentence "An unexpected error stopped the import of the OST|OSP file. Please check that the file is valid and try again; if the problem continues, contact support." appears only for a genuinely unexpected condition: a C++ exception caught in `ImportService.mm` (`importOSTFile:` and `importOSPFile:` wrap their bodies in try/catch) or a nil `NSError` after a failed import. The known-cause sentences (not found, access denied, disk full, open in another program, network location) cannot be wired today (the writers return bool, the store returns text only, no errno): the Core vocabulary `FileFailureCause`, `file_failure_reason`, `cause_from_errno` and `write_failure_text` exists, with host tests, for M3. The sentence "write permissions to the destination folder" has no destination folder on iOS (temp folder and share sheet) and is adopted as is.
2. **Layer alerts: the layer alerts take the Windows dialog titles and texts (owner question 4, the layer refresh alert title): the refresh-failed title of Rename is now "Rename Layer" and of Move "Move Layer" (texts unchanged), and the generic failures "Failed to create|rename|move|delete layer." lose the DB-locked hint (the Windows dialog never has it; only the sidebar adds it), which removes the iOS addition N-M1-17.** Unchanged: the create refresh-failed alert ("Refresh Error": the Windows dialog flow itself uses it), the delete refresh-failed alert ("Delete Layer" / "Layers were deleted, but the refresh failed."), "Duplicate Layer", "Failed to validate layer usage.", the three "Layer Visibility" alerts, and the iOS-only refusals (50 characters, control characters, sequence limit, "This bid is locked."). Windows `layers_dialog.py:489`, `:784` (titles), `:677-694`, `:706-722` (visibility).
3. **"Count as Negative" on a pasted GROUP (owner question 5; the single takeoff is unchanged): Windows takes the current plan-view multi-selection as the group; the item is offered only if the selection holds at least one root takeoff and no child takeoff (hole or attachment), it is checked only when every selected takeoff is negative, and a press sets every selected takeoff to the opposite of "all negative" in ONE undo entry (`NegativeToggle negative_toggle_for_press` in `Core/Domain/NegativeChange.hpp`; the single path is exactly the old behaviour); iOS has no multi-selection and no paste before M2, so the Objective-C long-press passes an empty group and behaves as before; the M2 paste wiring passes the pasted uids (N-M2-04 in `NEW_FEATURES_PLAN.md` is resolved).** Rule source: Windows `plan_view_action_handler.py:2134-2181` (`on_set_negative`), `input_handler.py:3247-3251`, `view_context_menu.py:162-196`, `takeoff.py:136`. Owner flags (defaults are the exact Windows behaviour): a pasted group that contains a hole or an attachment has no item, and the check mark shows only when ALL are negative and a press sets all negative.

### What was ported (code and tests first)
Seven code commits on `ios-parity-sync-2`, oldest first: `8939870` (layer titles and texts), `6d27c03` (the negative group), `037c2a2` (the `FailureText` Core module), `4223178` (import wiring), `cdcc380` (picker, load and folder-delete wiring), `fc4b725` (export), `5884ab7` (page-delete reload). Review fixes and the documents commits follow (the code tip is the last commit that is not a documents commit: 7a8b600; the documents commits carry `[skip ci]`).
- **New Core:** `Core/Domain/FailureText.{hpp,cpp}` (the classifier of the raw import diagnostics into the user sentence; the picker, open-in, load, folder-delete, page-delete and export sentences; the `FileFailureCause` vocabulary for M3) and `Core/Import/ImportDiagnostics.hpp` (the raw diagnostic constants `kNoBidError`, `kTakeoffGraphInvalidPrefix`, `kInvalidReferencesError`, `kOspTempFolderError`, shared by `OstXmlParser.cpp`, `OspPackage.cpp` and `RawBidIntegrity.cpp`; every diagnostic TEXT is unchanged and their tests stay). `ImportService` now returns an `NSError` in the new domain `OSTImportErrorDomain` (code = `ImportFailureKind`, description = the picker sentence); the technical reason is written with NSLog. The file-local `formatName:` parameter of `_shareExportURLs:outcome:` in `ViewController+Export.mm` was removed (3 callers updated).
- **Texts changed (15 rows; the full old -> new table with the iOS file:line and the Windows source of each row is in `PARITY_MAP.md`):** (1) the import alert title "Import Failed" -> "Import Error" (`DatabaseViewController.mm`, `SceneDelegate.mm`); (2) "Invalid OST file format[: reason]" -> the OST damaged sentence (OSP: the OSP sentence); (3) the takeoff-graph, invalid-reference and limit texts -> the same damaged sentence (details only in NSLog); (4) the raw OSP reasons (unsafe CAB member path, invalid OSP file format, ...) -> the OSP damaged sentence; (5) "Failed to store project data" and the temp-folder text -> the damaged sentence like every local failure (Windows swallows every exception in `import_ost`, `ost_importer.py:94-107`; the first version of this row showed the unexpected sentence and was corrected in the review fix 53d2a54), plus a new row 5a: the unexpected-import sentence only for a C++ exception caught in `ImportService.mm` or a nil `NSError` after a failed import; (6) "Could not read file" and the Cocoa text -> the damaged sentence; (7) the open-in alert: "<file name>: The file is damaged or uses an unsupported format, so it cannot be imported." / "<file name>: An unexpected error stopped the import. Please try again; if the problem continues, contact support." / "<file name>: File does not exist." (the file NAME, not the sandbox path); (8) "Failed to load Projects:\n<diagnostic>" -> "...\nThe file could not be read. It may be damaged or may not be an OST database." (frame "Error Loading File" kept); (9) "Failed to load <bid>:\n<diagnostic>" -> "...\nAn unexpected error stopped opening the bid. Please try again; if the problem continues, contact support."; (10) the folder delete: only the exact "Some selected projects still have bids inside.\nOnly empty projects can be deleted." keeps the title "Cannot Delete Project", every other store reason -> "Delete Error" / "Failed to delete projects. The database may be locked by another application."; (11) "Nothing to Export" / "No visible meshes to export." -> "Export Error" / "No file was written. Check that the selected pages have takeoffs this format can export, then try again or choose a different destination."; (12) "Error creating <fmt> export: The export failed." -> "Export Error" / "An unexpected error stopped the export. Please try again or choose a different destination; if the problem continues, contact support." (Windows `export_service.py:182-189`: the format-less sentence for OBJ, DXF and HTML; this corrects the pass-2 rows A5-15 and A6-08: the "of the <fmt> file" variant is only the handler fallback for OST, OSP, PDF and CSV); (13) "Error creating <fmt> export: The file could not be written." -> "Export Error" / "The file could not be written. Please ensure you have write permissions to the destination folder and try again."; (14) the page-delete reload failure: the iOS sentence is kept and only the developer reason is dropped ("The page was deleted, but the bid could not be read again.\n\nThe bid will close. Open it again to continue."; Windows `presentation/texts.py:1296-1299` differs and iOS keeps its sentence); (15) `Core/Domain/LayerSheet.cpp`: the Rename refresh-failed title -> "Rename Layer", Move -> "Move Layer", and the generic layer failures lose the DB-locked hint (decision 2). Unchanged and verified byte for byte: the browser failures (Rename, Delete, Restore, Move, Create), the other layer alerts, page rename and delete, Set Scale, conditions, condition folders and "No Data". iOS-only alerts that stay: "Not Saved", "Bid Locked", "Failed to delete the condition.", "Failed to save the display settings.".
- **Count as Negative on a group:** `Core/Domain/NegativeChange.hpp` `negative_toggle_for_press(takeoffs, group_uids, pressed_uid)` returns `{offered, checked, changes}`. GROUP path (two or more uids that resolve to takeoffs and the pressed takeoff is a member) = the Windows rule: offered only with no hole or attachment in the group (a child takeoff is one whose parent uid is not empty and not "0"), checked = every selected takeoff negative, the new value = not all negative for EVERY selected takeoff, ONE undo entry recording (uid, old) and (uid, new) for all members including those already at the target, undo restores each takeoff's own old flag; annotation and unknown uids are skipped and duplicate uids count once. SINGLE path (empty group, a group of one, or a pressed takeoff that is not a member) = exactly the old behaviour (no hole gate: iOS still offers the item on a single pressed hole or attachment, which Windows hides; the recorded difference is kept). The Objective-C long-press passes an empty group, so the app behaves as before until M2.
- **Not ported, by decision:** the known-cause failure sentences (see decision 1) and the export wording of M3; the Windows per-case import sentences (SQL import only).

### Tests
- Host tests (MSVC, Debug, all 12 areas pass): 2975 -> 3009 (+34). Per area before -> after: Browser 67 -> 91 (+24: `Config/Tests/Browser/test_failure_text.cpp`, the `FailureText` module: 23 tests plus `TheKindValuesAreTheNSErrorCodes` of the review fixes), Import 307 -> 308 (+1: `OspFlow.ATemporaryFolderThatCannotBeCreatedFailsTheImportWithTheSharedDiagnostic`), Settings 141 -> 150 (+9: the suite `Und09_NegativeGroup` in `Config/Tests/Settings/test_negative_press.cpp`); Persistence 957 -> 957 (the layer-title and layer-failure tests were edited in place, and the page-delete reload pin `Config/Tests/Persistence/test_page_menu_rules.cpp:233-241` was changed and renamed `...AndNeverShowsTheReason`); Conditions 576, Export 110, Formatting 151, Geometry 266, Harness 10, Meshing 107, Parsers 149 and Quantities 134 are unchanged. With Manifold (`-DOST_TEST_BOOLEAN=ON`) the 12 Manifold-only tests are unchanged, so the count is 3021 (2987 -> 3021): DERIVED, not re-run in this job (no Manifold build and no clang run in job 11: disk rule).
- What the new tests pin: `FailureText` (24 tests: the Windows sentences for import, load, folder delete and export, the classifier of the raw import diagnostics (every local failure, store, schema and temporary-folder failures included, is the damaged sentence: `EveryOtherDiagnosticIsDamagedAndNeverUnexpected`), `TheKindValuesAreTheNSErrorCodes` (the numeric `ImportFailureKind` values are the `NSError` codes), the `FileFailureCause` vocabulary with `cause_from_errno` and `write_failure_text`); `OspFlow.ATemporaryFolderThatCannotBeCreatedFailsTheImportWithTheSharedDiagnostic` (Import: a staging folder that cannot be created gives the shared temporary-folder diagnostic); `Und09_NegativeGroup` (9 tests: an all-positive group of 3 -> all True; a mixed group with the pressed one negative -> all True and the pressed one T -> T, undo restores F,T,F; an all-negative group -> all False; a hole or attachment member -> not offered; a non-member press = the single path; annotation and unknown uids skipped; duplicate uids count once; a `TempDb` chain test with one entry, one undo and one redo); the layer title tests (Rename Layer, Move Layer, no DB-locked hint). The UND-09 single-takeoff row and the six old tests stay valid.
- `check_objc` (hand-written stubs): 42 of 42 platform files OK, 0 errors, the 4 baseline warnings after every change of a `.mm` file (the objc stubs got `NSFileNoSuchFileError` and `NSFileReadNoSuchFileError`: a gap of the stubs, outside the repository). The local clang build and the Manifold build were NOT re-run in job 11.

### Review
- independent review of the job-11 changes: 0 blocker, 0 major, 4 minor, 5 nit; R1 (store/schema/temp-folder = damaged like Windows local import), R2 (export log lines), R4 (kind values pinned, temp-folder staging test), R5 and R7 (stale comment and Windows line numbers) fixed in 53d2a54, 9856e4c, 7a8b600; R3 (docs) fixed by the document updates; R6, R8, R9 left (unused reason parameter, Import header include in Domain, open-in shows the file name where Windows prints the full path: intentional)

### Build and IPA check
- GitHub Actions "Build IPA", run 46106919801, branch `ios-parity-sync-2`, head commit 7a8b600 (the final run of the code tip of job 11; the first job-11 run 46104791177 on `5884ab7` succeeded in 12 min 23 s (created 2026-11-28 03:51:00 UTC, finished 04:03:23 UTC) before the review fixes). Result: success on the first attempt (created 2026-11-28 04:18:30 UTC, finished 04:28:43 UTC, 10 min 13 s; host tests 12 of 12; BUILD SUCCEEDED; the 9 first-party warnings of the baseline, none new). IPA check: IPA 2,169,449 bytes, executable 5,688,192 bytes, checked locally: ALL CHECKS PASSED (bundle id com.fabian.ostvisualizer, MinimumOSVersion 16.0, thin arm64 minos 16.0.0, ldid ad-hoc signature with all 1372 page hashes, entitlements get-task-allowed only, the job-11 strings present).
- The last CI-verified code state of the branch is 7a8b600; the documents commits that follow it carry `[skip ci]` and have no run of their own. The host-test step runs without Manifold. A green run shows compile, link and the host tests, not runtime behaviour.

### Device checks
- `DEVICE_CHECKS.md` (written by another agent) got the rows P4-01 to P4-08 (existing rows not renumbered), all `fixed-ui-unverified` with exact steps: P4-01 a bad `.ost` (a text file renamed) through Import: "Import Error" / the OST damaged sentence; P4-02 an `.ost` with valid XML and no `<Bid>` element: the same OST damaged sentence (NOT "contains no bid"); P4-03 a damaged `.osp`: "Import Error" / the OSP damaged sentence; P4-04 open-in (Files > Open in app) of a bad `job.ost`: "Import Error" / "job.ost: The file is damaged or uses an unsupported format, so it cannot be imported."; P4-05 3D mode, a bid whose only takeoff is negative (or has no exportable mesh), Export OBJ: "Export Error" / "No file was written. ..." (with all pages deselected the unchanged "No Data" alert appears); P4-06 an export write failure, optional, "Not run: no steps possible" (the file name of an export is cleaned, `/` becomes `_` in `export_filename.cpp`, so a bid name containing `/` still exports; only a full disk or an unwritable temporary folder gives this alert): "Export Error" / "The file could not be written. Please ensure you have write permissions to the destination folder and try again."; P4-07 "Count as Negative" on a single takeoff as a smoke test (the item is offered with the check mark off, a tap makes the takeoff negative, undo restores it, redo makes it negative again, one undo entry; no group row is possible before M2); P4-08 optional, not testable without a corrupt database: the load failures and the folder delete failure (mark "Not run: no data"). The layer rename and move refresh titles and the generic layer failure texts need a database fault: host tests only, no row.
- All device rows are to be run on the IPA of the FINAL CI run of job 11 (it contains M1, pass 2, pass 3 and job 11). Rows pending after job 11: 20 M1 + 23 carried + 11 P2 + 5 P3 + 8 P4 = **67**. DEV-01 to DEV-11 passed earlier and are not repeated.
- **Owner waiver for the merge:** the owner accepts "Not run" for all 67 pending rows (M1-01 to M1-20, the 23 carried rows, P2-01 to P2-11, P3-01 to P3-05 and P4-01 to P4-08). They are recorded in `DEVICE_CHECKS.md`, `PORTING_STATUS.md` and `PORTING_STATUS.json` as "pending, merged unverified" and NEVER as Pass; the owner sends the results later, and fixes go on a NEW branch from `main`.

### Merge plan and steps
- Order of the last steps of the job: independent review, CI green on the final code tip, the lightweight tag `main-before-m1` at `06d8d69` (pushed), the pull request `ios-parity-sync-2` -> `main` merged with a merge commit (no squash, no force push, the branch is kept), then the run of `main` and its IPA check. This entry was written before those steps ran and states no result of them: the merge commit and the run id of `main` are in the final report of the job and in `git log` of `main`. M2 has NOT been started.

### Open decisions (owner)
- Resolved by the three decisions of this job (numbering of `PORTING_BLOCKERS.md`): Q1 (EXP-21, the Windows wording is adopted), Q4 (the layer refresh alert title, the Windows dialog titles are taken) and Q5 ("Count as Negative" on a group, the Windows rule is ported in Core). Earlier resolved: Q2, Q3, Q8 and Q10. Owner questions still open after the decisions: 5 of the 13 (Q6 the Set Scale overflow text, Q9 the name length counting, Q11 owner note n, Q12 the title of the "no layers of its own" alert, Q13 the stray-quote withdrawal), all with their defaults; Q7 (the merge order) is RESOLVED by the owner's instruction of 2026-11-28 (merge `ios-parity-sync-2` into `main` by a pull request merge commit with the stated waiver of the device results), so 8 of the 13 are resolved (1, 2, 3, 4, 5, 7, 8, 10) and 5 are open. Blockers B-004, B-009 and B-010 are unchanged. The 220 parity statuses: no status of the 220 changed (176 fixed, 23 fixed-ui-unverified, 0 blocked-needs-decision, 13 wont-fix, 1 cannot-reproduce, 7 no-longer-divergent; EXP-21 was never wont-fix: it stays fixed-ui-unverified).
- Next step: the owner sends the device results (the 67 rows, on the IPA of the final job-11 run); fixes go on a NEW branch from `main`; then M2 starts from `main`.

### Process notes
- No worktrees and no copies of repositories were made; one build directory (1.31 GB). `C:\ost_w2` and `C:\ost_tmp` were not recreated. `git worktree prune` cleaned 19 stale worktree entries (metadata only); the 23 local branches are untouched.
- The decision text is the owner's; where a judgement call was needed (the local import path follows the Windows local path; the unreachable known-cause sentences are vocabulary only) it is recorded in `PARITY_MAP.md` and `PORTING_BLOCKERS.md`.

### Documents
- Updated in this step: `PORTING_LOG.md` (this entry and the reading note), `PORTING_STATUS.md` and `.json`, `BUILD.md`, `Config/Tests/README.md`, and, only for sentences that job 11 made false, `PORTING_PLAN.md` and `PORTING_MAP.md`; `PARITY_MAP.md`, `PARITY_DIVERGENCES.json`, `PORTING_BLOCKERS.md`, `NEW_FEATURES_PLAN.md` and `DEVICE_CHECKS.md` by other agents. The documents commits carry `[skip ci]`.

---

## 2026-11-27 - Parity pass 3 (Windows d26893c..d1c430a): one more Windows commit, the layer toggle refusal, the undo and redo alerts and the delete and quantity texts, on branch ios-parity-sync-2 (second entry of the day)

### Start state
- Windows reference: `OSTVisualizerLicense` HEAD `d1c430a` (2026-11-27, clean tree, read-only git); the range under study is `d26893c..d1c430a`, ONE commit, "Fix parity defects: metric width, shared layer toggle, paste snap, stale undo, outward winding" (49 files: 22 code files, 25 test files, `CHANGELOG.md`, `AGENTS.md`; no new Windows tag). Pass 2 ended at `d26893c` a few hours earlier the same day.
- iOS: work continued on the existing branch `ios-parity-sync-2`, from `c7163c6` (the documents tip of pass 2; the branch contains all of M1 and of pass 2; none of it has run on a device, so ONE IPA covers everything). `main` (`06d8d69`) and `ios-feature-m1` (`8019a8b`) were not touched; no pull request; no force push. Baseline at the start: MSVC 2938 of 2938; the local clang run with fused multiply-add (zig clang, x86-64, `-mfma -ffp-contract=on`, target `x86_64-windows-gnu` with the mingw libc, not Apple libm; the runner `run_tests_clang_at.ps1` was rebuilt in this job) 2938 passed, 12 of 12 areas, at `c7163c6`; with Manifold 2947.

### Method
- A read-only re-check analyst compared the one Windows commit with the iOS code and with the pass-2 findings (what to port, what is already the same, what iOS keeps, what is Windows-only).
- Four port worktrees (`ios-parity-sync-2-p3layer`, `-p3undo`, `-p3qty`, `-p3misc`; local branches, kept; the last one holds the pins and the metric width), each test first, merged with `--no-ff` into `ios-parity-sync-2` (merge commits `dbff589`, `466a9b9`, `14253e5`, `4d0b9a9`). The clang runner was rebuilt. One independent read-only reviewer, then the documents.

### What was ported (code and tests first)
1. **Layer toggle (owner note b; Windows `ui_event_coordinator.py:6525-6573`, `layers_dialog.py:677-683`).** A single tap on a locked template layer that other bids share (rule `is_shared_template_layer`: IsTemplate and IsLocked and BidUID not this bid; no Image exemption) is refused with title "Layer Visibility" and "This layer is a locked template layer that other bids share, so it cannot be shown or hidden from this bid."; nothing is written and the sheet reloads so that the check mark returns. Core: `ost_domain::single_layer_visibility_refusal` (`LayerSheet.*`) and `kSharedTemplateLayerToggleText` (`LayerEdit.hpp`). In addition an iOS fail-closed guard in the store, which Windows does not have at service level: `ost_store::set_layer_visibility` refuses a locked template row whose bid is not the open bid (the bid's own locked copy, unlocked template rows and the plain layers of other bids are written as before; Hide All / Show All use another function and are unchanged). Tests +5 in Persistence, red first (the store test failed on all 5 checks). Commits `14f4a20`, `8741d88`. Closes owner note b (Windows refuses only in the UI layer: `layer_operations.py` `update_layer_show` still has no scope guard, a possible Windows weakness). Status: fixed-ui-unverified.
2. **Delete Condition text (wording; owner question 3 of pass 2 resolved).** Windows now says, for one condition, "Deleting this condition will delete all its takeoffs on all pages within this bid.\n\nThis cannot be undone.\n\nAre you sure you want to delete this condition?" and for several "You are deleting N conditions. Deleting a condition will delete all its takeoffs on all pages within this bid." plus the same two closing sentences; the title `Delete "name"?` is unchanged. Windows has the closing question, so iOS has it now ("Are you sure ..." is new on iOS; the Delete and Cancel buttons stay). iOS deletes one condition at a time (no multi-select), so only the singular text is reachable; the Core function `condition_delete_message(count)` also returns the plural text and is host-tested. `Core/Domain/ConditionDeleteText.*`, test file `test_condition_delete_text.cpp`. Commit `588f376`. Status: fixed-ui-unverified.
3. **"Unknown (N)" quantity entry** (Windows `edit_condition_dialog.py` and its tests). A stored quantity that the style does not offer shows as "Unknown (N)" (N is the raw stored calculation type) in the quantity Results row and as a DISABLED entry in the Quantity picker sheet (the same pattern as the disabled "Unknown (N)" of the Style picker); "(none)" clears it (already so) and a notes-only save keeps it (already so). `Core/Domain/ConditionQuantityChoices.*` (`unknown_quantity_calc_type`, `unknown_quantity_label`, `condition_quantity_label`), tests `test_condition_quantity_choices.cpp`. Cosmetic deviation: the iOS entry is computed from the current form value, while Windows keeps the combo item until save. It needs a bid with such a stored value (database edit or import; the UI cannot create one). Commit `8a94d2c`. Closes the pass-2 row "an unoffered quantity cannot be cleared" as FIXED ON WINDOWS. Status: fixed-ui-unverified.
4. **Undo and redo refusal (owner decision of pass 2: port).** `Core/Domain/UndoRedoRules.*`: the stale rule per entry kind (Move, MoveGroup and SetNegative need each takeoff and its page to exist; Delete-undo and Place-redo need the page of each restored takeoff; Place-undo and Delete-redo only remove and need no check), and `run_history_step`, a template over `UndoHistory`: a stale or failed step leaves both stacks unchanged and applies nothing; an empty history is no refusal; a user-initiated call shows the alert, a programmatic call only logs. The four texts are copied from Windows `texts.py:1752-1767`: "Undo": "The change could not be undone. It is still in the undo history." and, for a stale entry, "The change could not be undone because the page or item it belongs to no longer exists. It is still in the undo history."; "Redo": "The change could not be redone. It is still in the redo history." and "The change could not be redone because the page or item it belongs to no longer exists. It is still in the redo history." Objective-C: `UndoRedoController` (`performUndoUserInitiated:`, `performRedoUserInitiated:`, two optional delegate methods `undoRedoReplayTargetsUnavailable:` and `undoRedoPresentRefusalWithTitle:message:`) and `ViewController.mm`; the lock text of the refusal says "This bid is locked." (review fix `9469fa1`, it first said "could not be undone"), but takeoff writes are not lock-guarded on iOS today (open M1 point N-M1-01), so an undo in a locked bid simply works and the "This bid is locked." path of the refusal is practically unreachable. iOS alerts on every user undo or redo that does not advance (wider than Windows, which alerts only when the submit raises: the owner's decision). The stale case is practically unreachable on iOS (deleting a page or a condition clears the whole undo history: `_clearUndoHistory` in `PageDelete.mm:63` and `Conditions.mm:291`); the generic alert is reachable only on a failed database write or an unusable page scale, so the device check is a smoke test. Tests +19 in Settings (`test_undo_refusal.cpp`, red first: 13 of 19). Commits `8d14468`, `1a160f8`. Status: fixed-ui-unverified. Windows defects seen at `d1c430a`: `plan_view_action_handler.py:1577` (the capture-time check raises a plain ValueError) and `:1707-1710` (`_page_scale_for_page_uid` still answers (1.0, 1.0) for a missing page when capturing).
5. **Metric width (Windows `condition_action_handler.py`, `width=synthetic.width`).** A new metric condition is created with the 300 mm width that the form shows, for EVERY style: `new_condition_form` sets `form.width = mm_to_inches(300.0)` (11.811023622047244) in a metric bid and 12.0 otherwise, and `build_create_spec` starts with `spec.width = form.width` (both edits were needed). Count and Attachment were already the same (the style pick set 11.811); the change is for Linear and Area, whose width is used only by count-like meshes and quantities (no visible effect), and only for NEW conditions. Closes the pass-2 "possible Windows defect" A2-14 / A9-X1: it was a Windows bug that Windows has fixed. Test `CondCreateSpec.TheNewConditionIsCreatedWithTheWidthTheFormShowsForEveryStyle`; the old pin was changed first (red). Commit `e65c8be`.
6. **Pins, no behaviour change.** (a) Outward winding of every 3D shape (Windows `test_outward_winding_per_shape.py`): 14 shapes (wall, curved wall, drop wall, slab, sloped slab, square, rectangle, circle, ellipse, triangle, rhombus, hexagon, octagon, attachment) times 3 scenes (no negative, a negative of another type apart, a negative of the same type that cuts the slab), through `generate_view_meshes`, `generate_html_export` and the OBJ file (`OBJWriter::add_group` read back): signed volume above 0, closed and consistent; 2 plain tests and 3 tests that need Manifold, among them the drop-wall union; the uncut tuples of the Windows test are ported (wall (800,8,8), rhombus (1150,8,8) for the view and the HTML, OBJ wall (800,8,8) and rhombus (1150,12,12)). Mutants on scratch copies (flip the box faces, flip one rhombus face, swap the order in the OBJ writer, reverse the drop-stub union) each fail the tests. There is no FBX export on iOS. Commit `30e3663`. (b) Last page: a bid with ONE real page and two takeoffs without a page: the delete is refused with "Cannot delete the last page in the bid." and the database stays byte-identical; a control with a second page deletes; the mutant `<= 0` -> `< 0` fails 6 of 31 tests. Commit `535f6d6`.

### Re-checked against Windows d1c430a (nothing to port)
- Winding: PARITY. Windows `outward_faces` (`ost_visualizer/presentation/visualization/utils/mesh.py:62`) is applied on every generator and the flip was removed from the boolean pass and from the OBJ writer (FBX follows the mesh order); iOS already stored every mesh outward. EXP-13 (alias MSH-M02), EXP-M02 and GEO-15 are no longer divergent in the winding sign; WD-089 / P2-089 are fixed on Windows; EXP-17 (the bounding-box shortcut: an uncut positive is rebuilt by the difference; same geometry, vertex and face ORDER may differ) stays won't-fix for the byte and triangulation order only. EXP-13, EXP-17 and EXP-M02 leave the list of defects still present on Windows. **The status counts of the 220 parity items changed in this pass:** EXP-13 (alias MSH-M02), EXP-M02 and GEO-15 moved from wont-fix to no-longer-divergent (Windows `d1c430a` makes every shape outward-facing, which iOS already did; EXP-17 stays wont-fix for the vertex and face ORDER only); the counts are now 176 fixed, 23 fixed-ui-unverified, 0 blocked-needs-decision, 13 wont-fix, 1 cannot-reproduce, 7 no-longer-divergent (= 220; was 16 wont-fix and 4 no-longer-divergent); the register `PARITY_DIVERGENCES.json` (`header.counts`, with a `beforePass3` block) holds them. The pass-2 statements "iOS stays outward unlike Windows" and "Windows b9902e6 reverses only the positives that may be cut" are superseded.
- RPV-29 / lighting: KEEP-iOS. Windows lights with vertex normals (nz >= 0 forced, 60 degree smoothing, no view flip) and the outward windings fix the side faces; the iOS HTML writer (`Core/Export/threejs_writer.cpp`) uses a viewer-facing flat normal and the 3D view flips N toward the viewer. For closed outward meshes both light the visible side; the residual (back faces, undersides, smoothing; MSH-21, EXP-20) is kept; an M3 note only.
- Last-page rule: SAME. Windows now excludes `NO_PAGE_ID` from the loaded set (`page.py`, `project_data_service.py`, `project_write_service.py`); iOS has no pseudo page and counts `BidPages` rows in the store transaction (`ProjectStore+PageDelete.cpp:232-246`), with the same text. WD-081 / DP-5 ("counts the pseudo page") are fixed on Windows; the memory-based UI rule stays a note. The pin of item 6 was added.
- Layer usage on SQL Server: Windows now counts a layer used by a condition without takeoffs as in use (`domain/services/project_data_service.py:565-575`); iOS is Access only and already counts `BidConditions.BidLayerUID` without takeoffs (`ProjectStore+Layers.cpp:551-596`).
- Paste snap, CB-12: FIXED on Windows (`view.py:3874-3893`, `drag_handler.py`, `input_handler.py`): the axis that the guides aligned is never rounded to the snap increment (group drag: per axis the exact aligned delta if guided, else `round(delta / inc) * inc`; single item or anchor move: the exact delta if guided, else `round((anchor + delta) / inc) * inc - anchor`; a one-point handle like the anchor move; items with two or more points keep rounding the absolute handle position on both axes). An M2 INPUT, not implemented: the rule and the Windows test numbers go into `NEW_FEATURES_PLAN.md` section 5.7 (by another agent).
- Annotation text storage (an M4 input; iOS has no annotations yet): Windows `annotation_text_storage.py` and `serialization.py` store annotation and callout text in Access as latin-1, exactly U+0000..U+00FF (not cp1252: the euro sign, curly quotes, dashes and emoji are refused), name the first offending character, title "Annotation Text", refusal "The annotation text was not saved because this database cannot store the character "€" (U+20AC). Remove or replace that character, then try again."; text and callout only; Access only. For M3 and M4: a Windows Access file must keep the latin-1 limit, in the OST/OSP round trip and in any annotation text that iOS writes. Legends are a different mechanism (SS-10: Windows latin-1 with `&#N;` references, iOS raw UTF-8 today).
- Everything else in `d1c430a` is Windows-only (`AGENTS.md`, `CHANGELOG.md`, `texts.py`, serialization and page constants, the quality json, the FBX writer, `test_window.py`). No tower-crane change.

### Kept or not ported, and why
- EXP-21 (the export alert prefix and the import alert reasons), the layer refresh alert titles, "Count as Negative" on a group (M2), the scale overflow text, the merge order and the other pass-2 owner questions stay open with their defaults (the undo and redo alert question and the delete text question are resolved by this pass, see below).
- The iOS fail-closed store guard of the layer toggle has no Windows counterpart (Windows refuses in the UI layer only); the alert on EVERY user undo or redo that does not advance is wider than Windows (owner decision).
- Review items not changed: R2 (the SetNegative stale rule also requires the takeoff's page to exist: practically unreachable on iOS; Windows does not check the page there), R4 (the Objective-C `replayTargets` mapping has no host test; read and found correct) and the nits: no discard path for a stale top undo entry (the same as Windows for non-AI entries); a stale "width 12.0" comment in `ConditionCreate.hpp` (comment only); the "Unknown (N)" quantity entry disappears after "(none)" in the same session while Windows keeps it disabled until save (cosmetic, it can never be chosen); the winding tests pin unchanged code and, with Manifold OFF, the cut slab and the drop-wall union are not exercised (the run with `-DOST_TEST_BOOLEAN=ON` does); the layer refusal runs before the lock outcome.

### Tests
- Host tests (MSVC, Debug): 2938 -> 2975 (+37); with Manifold (`-DOST_TEST_BOOLEAN=ON`) 2947 -> 2987 (+40). Per area before -> after: Conditions 567 -> 576 (+9: 8 quantity-choices and delete-text tests, 1 metric-width test), Export 108 -> 110 (+2 winding pins; with Manifold 114 -> 119, +5), Persistence 950 -> 957 (+7: 5 layer toggle, 2 last-page pin), Settings 122 -> 141 (+19 undo refusal); Browser 67, Formatting 151, Geometry 266, Harness 10, Import 307, Meshing 107 (110 with Manifold), Parsers 149 and Quantities 134 are unchanged.
- The clang build with fused multiply-add (the rebuilt runner): 12 of 12 areas pass (2938 passed at the start, `c7163c6`; 12 of 12 areas after pass 3). The runner targets `x86_64-windows-gnu` with the mingw libc, so it does not reproduce the ties that Apple's libm decides (see `Config/Tests/README.md`, "FMA and arm64"); the CI AppleClang run is the arm64 check.
- `check_objc` (hand-written stubs): 42 of 42 platform files OK, 0 errors, the 4 baseline stub warnings after every change of a `.mm` file; the undeclared-selector scan finds the 6 baseline selectors.

### Review
- One independent read-only reviewer: 0 blocker, 0 major, 5 minor, 6 nit. Fixed in `9469fa1` (the review-fix commit and the last change of production code; the code tip of pass 3 is `b36f2f6`): R3 (the delete alert title was built through an NSString from the name, and a name with invalid UTF-8 made it nil: it is now built from the `std::string` name), R5 (the lock text of the refusal says "This bid is locked." through the lock helper instead of "could not be undone"; a practically unreachable path, see item 4) and R1 (the stale check builds one uid-to-page map: O(k + N) instead of a scan per takeoff). R2, R4 and the nits are listed above and were left.

### Build and IPA check
- First CI build: GitHub Actions "Build IPA", run 46092053772, branch `ios-parity-sync-2`, head commit `9469fa1`: first run (success; its host-test compile showed two -Wvexing-parse warnings in test_layer_sheet_rules.cpp, fixed in `b36f2f6`); the final run is 46093496040 on `b36f2f6`.
- Final CI build of the code tip: GitHub Actions "Build IPA", run 46093496040, branch `ios-parity-sync-2`, head commit `b36f2f6` (the test-only fix of the two `-Wvexing-parse` warnings of `SCOPED_CONTEXT(uid)` in `Config/Tests/Persistence/test_layer_sheet_rules.cpp`; the tree also holds the comment-only commit `426e89b`, `[skip ci]`). Result: success on the first attempt of the final run (created 2026-11-28 01:31:05 UTC, finished 01:42:02 UTC, 10 min 57 s; host tests 12 of 12, BUILD SUCCEEDED, the 9 first-party warnings of the baseline and none in the host-test compile)
- IPA of the final run: IPA 2,164,239 bytes, executable 5,684,112 bytes, checked locally: ALL CHECKS PASSED (bundle id com.fabian.ostvisualizer, MinimumOSVersion 16.0, thin arm64 minos 16.0.0, ldid ad-hoc signature with all 1371 page hashes, entitlements get-task-allowed only, the pass-3 strings present)
- The last CI-verified code state is therefore `b36f2f6`; the documents commits that follow it carry `[skip ci]`. The only change of a source file after `b36f2f6` is a comment-only edit of the lock comment in `undoRedoPresentRefusalWithTitle:message:` in `Controllers/ViewController/ViewController.mm`, committed together with the documents (`[skip ci]`, no run of its own, no code change); the comment-only commit `426e89b` is before `b36f2f6` and so inside the CI-verified tree. `a.out` stays untracked.

### Device checks
- `DEVICE_CHECKS.md` (written by another agent) got the rows P3-01 to P3-05 (the existing rows were not renumbered): P3-01 the single toggle of a shared locked template layer (the alert, and the check mark returns; the rows Image, Annotation and Default of the fixture `M1-02-layers`; the own layer and "M1 Locked Copy" still toggle; Hide All and Show All as P2-04); P3-02 the Delete Condition alert text; P3-03 the "Unknown (N)" quantity entry (needs a bid whose condition has a stored quantity that the style does not offer, for example a Count with calc_type1 = 11 or a type-7 condition: the Results row reads "Unknown (11) (uom)", the picker lists a greyed "Unknown (11)", Cancel and a notes-only Save keep it, "(none)" and Save clear it); P3-04 an undo and redo smoke test (place a takeoff, Undo, Redo: no alert; with an empty history the buttons are disabled; the stale and generic alerts are host-test only); P3-05 an undo in a locked bid simply works, no alert (takeoff writes are not lock-guarded on iOS today, open M1 point N-M1-01; the "This bid is locked." text of the refusal path is practically unreachable; a fixture with a locked bid; "Not run: no data" if none). No device check for the metric width (no visible effect), the winding pins and the last-page pin. The M1 layer rows and the DEV rows about the single toggle of a shared row (the M1-02 steps) must be re-read: a tap on a shared row now shows the alert (the text "Failed to update layer visibility." is gone).
- Rows to test now, all on the ONE IPA of the final pass-3 CI run 46093496040 on `b36f2f6` (it contains M1 and passes 1 and 2): 20 M1 + 23 carried + 11 P2 + 5 P3 = 59. DEV-01 to DEV-11 passed earlier and are not repeated.

### Open decisions (owner)
- Resolved in this pass (numbering of `PORTING_BLOCKERS.md`): Q2, the undo and redo failure alert (ported); Q3, the condition delete wording (iOS follows Windows); Q10, owner note b (ported, with the store guard); and Q8, the report of the possible Windows defects of pass 2 (the metric width, the unoffered quantity that cannot be cleared and CB-12 are fixed on Windows; the candidates found by this pass are the missing scope guard in `update_layer_show` and `plan_view_action_handler.py:1577` and `:1707-1710`). EXP-21 (question 1), the layer refresh alert title (4), "Count as Negative" on a group (5), the scale overflow text (6), the merge order (7), the name length unit (9), owner note n (11), the "no layers of its own" alert (12) and the stray-quote confirmation (13) stay open with their defaults. Owner notes (the counting rule of `PORTING_BLOCKERS.md`, "Still open"): note b is resolved, so 32 entries = 8 resolved or closed (a, b, c, d, e, f, g, k) + 2 informational (j, o) + 22 open (it was 7 / 2 / 23 after pass 2). Of the 13 owner questions, 4 are resolved (2, 3, 8, 10) and 9 stay open. Blockers B-004, B-009 and B-010 are unchanged.
- Next step: the owner sends the device results for the one pass-3 IPA; then `ios-parity-sync-2` is merged into `main` (one pull request, a merge commit); then M2 starts from the updated `main`. M2 has not been started.

### Process notes
- `C:\ost_w2` and `C:\ost_tmp` were wiped between sessions again (the scratchpad survived this time). Durable copies of the tools are in `C:\Users\fabia\.ost_port_tools` (the tools and `objc-stubs`). The clang runner (`run_tests_clang_at.ps1`) was rebuilt. The four worktrees were under `C:/ost_w2/p3*` (the branches are kept).

### Documents
- Updated in this step: `PORTING_LOG.md` (this entry and the reading note), `PORTING_STATUS.md` and `.json`, `BUILD.md`, `Config/Tests/README.md`, and, only for sentences that pass 3 made false, `PORTING_PLAN.md` and `PORTING_MAP.md`; `PARITY_MAP.md`, `PARITY_DIVERGENCES.json`, `PORTING_BLOCKERS.md`, `NEW_FEATURES_PLAN.md` and `DEVICE_CHECKS.md` by other agents. The documents commits carry `[skip ci]`.

---

## 2026-11-27 - Parity pass 2 (Windows 49a2d59..d26893c): the Windows fixes of the iOS-reported defects and the text changes, on branch ios-parity-sync-2

### Start state
- Windows reference: `OSTVisualizerLicense` HEAD `d26893c` (2026-11-27, clean tree, read-only git); the range under study is `49a2d59..d26893c`, 11 commits (`d26893c c46d751 2fa4f61 0a24294 7f24e0f 5f94de1 c5065ac d2caf63 441b45e 7082ddf df78f67`), 413 files, 313 test functions added and 17 removed in `tests/` (net +296; counted as `def test_` lines of the diff), no new Windows tags. The commit messages are text-themed, but all behaviour fixes of the defects the iOS port reported are inside `0a24294` (its message only says "Move texts..."; 88 tests labelled "iOS-port defect round (conditions|folders|layers|pages)" in `tests/quality_review.json`); paste guides, context-menu Delete and the sidebar scroll are `df78f67`, SQL close and recovery is `7082ddf`, and the other eight commits move texts into `ost_visualizer/shared/texts.py` and `presentation/texts.py`, unify the wording, route error dialogs through one logging helper and add text guards (`tools/check_ui_texts.py`, `check_text_wording.py`).
- iOS: branch `ios-parity-sync-2`, created from the head `8019a8b` of `ios-feature-m1` (documents only, `[skip ci]`; the code was last changed at `87cdf8c`). Baseline: MSVC 2907 of 2907 in 12 areas. `main` (`06d8d69`) and `ios-feature-m1` (`8019a8b`) were not touched; no pull request; nothing was merged into `main`.

### Method
- Nine read-only analysts (A1 to A9) each read a part of the Windows range against the iOS code and listed behaviours with Windows `file:line`; 422 overlapping rows became 116 unique items, classified PORT / WORDING / SAME / KEEP-iOS / WINDOWS-ONLY / DEFECT-NOT-COPIED (counts and the full list: `PARITY_MAP.md`, section "Parity pass 2", and the key `parity2` of `PARITY_DIVERGENCES.json`).
- Five port worktrees (elevation, conditions, Set Scale, layers, folders; local branches `ios-parity-sync-2-elev`, `-cond`, `-scale`, `-layers`, `-folders`, kept), each test first against the Windows code, merged with `--no-ff` into `ios-parity-sync-2` by an integrator, who also wired the one Objective-C change that no worktree owned (commit `9b47fb1`).
- One independent read-only reviewer, then the documents.

### What was ported (code and tests first)
1. **Elevation text rules** (Windows `0a24294`, `elevation_text.py`, `edit_condition_dialog.py`): U+2033 and U+201D are inch marks in the loader and the dialog; any non-blank character after a foot mark is refused (it was ASCII letters and digits only); a stray quote no longer switches the rule off (`5'x"`, `5'6x"`, `5'abc"`, `10'6.3"`, `6"5'7` are now refused); the rule is skipped only when a real feet-and-inches value matches; a lone `x` may be followed by U+180E U+200B U+200C U+200D U+2060 U+FEFF; a non-finite elevation (inches only, metres, centimetres) is an error (loader: z 0.0, not top, one warning, the neighbours unaffected); the metric hint reads "meters or centimeters" (US spelling; this text is from Windows `441b45e` / `d2caf63`, not from `0a24294`). This withdraws the owner decision of job 7 "stray quote ported as is" (COND-ELEV-01), because Windows fixed it. Commits `2e804e1`, `b4662a8`.
2. **Set Scale** (`page_operations.py`, `project_write_service.py`): a scale that would store a non-zero takeoff-like coordinate as 0 at three decimals (`round(x, 3) == 0`: 0.0005 stays 0.001, 0.0004 is refused) is refused, all or nothing, on BidTakeoffs, BidComments and BidTypGroupViews (and the memory twin of the takeoffs); the 13 annotation tables, the legend and the overlay rectangle keep iOS's stricter exact-zero rule; the undo replay stays lenient like Windows. The refusal has its own alert ("Save Failed": "The scale was not changed because the takeoffs and annotations on the page cannot be stored at that scale."); the other refusals keep "Failed to save page scale."; custom scale fields show the shortest round-trip text (1/3 shows 0.3333333333333333; closes SS-5). Commits `5d39568`, `d140ff9`.
3. **Condition edit** (`edit_condition_dialog.py`): a notes-only save of an Area-like (and unknown-style) condition keeps a negative stored rise or run; an untouched quantity slot with calc 0 keeps its stored unit (inferred from the Windows code, no Windows test); a stored quantity the style does not offer survives (pin tests; closes owner note k as parity); the New Condition next number has no 0 floor (MAX + 1 like the writer); the Windows texts of the two New Condition refusals ("Condition name cannot be empty.", "The condition was not created because one of its values is not a finite number."); the Edit Condition Advanced switch labels are the Windows sentence-case texts (Display name, Round quantity, Display dimension, Set as curved segment, Display pattern while drawing; constants `kAdvLabel*`); the disabled "Unknown (N)" style entry goes away once a real style was saved. Commits `9327212`, `3e5801a`, `c4673b6`, `cb979c9`.
4. **Layers**: Show All / Hide All in a bid with no layer of its own shows "Layer Visibility": "This bid has no layers of its own to show or hide." (closes owner note c); the saved-but-list-not-refreshed texts of rename and move ("The layer was renamed|moved, but the layer list could not be refreshed. Reopen the database to see the change."; the title stays "Refresh Error"); the multi-delete confirmation counts "Delete 1 item?" / "Delete 3 items?". Commits `1eb5b44`, `371c484` and `9117313` (the pin test `test_hide_all_without_image_layer.cpp`: Hide All leaves the pages visible in a bid without an Image layer; 2 Persistence tests).
5. **Folders and browser**: the New Folder prompt prefills the first free sibling name ("New Folder", "New Folder (2)", ...); plural folder-delete confirmation; the failed create, rename and delete texts ("Failed to create|rename|delete the condition folder.", "Failed to delete N condition folders."; the iOS titles are kept); the saved-but-list-not-refreshed text per action ("The folder was created|renamed|deleted ... but the conditions list could not be refreshed. Reopen the database to see the latest conditions."; wired in `ViewController+Conditions.mm` by the integrator, `9b47fb1`); "Move this bid to Deleted Bids?" without the single quotes; the condition delete alert in sentence case. Commits `2e9bc31`, `fcceb2b`, `946537b`, `9b47fb1` and the review fix `368ae99` (a failed folder delete is reported for the folders that were sent, not the in-use ones dropped at the confirmation).
6. **Page texts**: Rename Page prefix "Old name:" and placeholder "New name"; the Delete Page confirmation in the Windows style (double-quoted page name, lowercase "page", period, "hotlinks"; Named Views keeps its capitals); the lower-layer refusal texts ("A takeoff and its parent must belong to the same page.", "BidPages mutation targets do not belong to one authoritative bid."); the Set Scale form header "Scale style:" and row "Predefined scale". Commit `2a8db62`.
- Totals: 116 unique items, 25 ported (11 PORT-class and 14 WORDING-class), 22 already the same, 33 kept on purpose (17 KEEP-iOS and 16 DEFECT-NOT-COPIED), 15 not ported and open, 21 Windows-only. No status of the 220 parity records and no count of `PARITY_DIVERGENCES.json` `header.counts` changed (176 fixed, 23 fixed-ui-unverified, 16 wont-fix, 4 no-longer-divergent, 1 cannot-reproduce); the M1 records (`m1Items`) got update notes where this pass changed their iOS side.

### Kept or not ported, and why
- The export alert prefix ("Error creating <fmt> export:") and the import alert reasons (EXP-21 and the rows A5-15/16, A6-08, A7-29/30): the owner decision of 2026-11-19 (keep iOS) stands. Its basis changed (Windows removed "Export function returned False." and the "Failed to create ... export:" prefix and now shows user sentences), but changing it overturns an owner decision, so it is an open question (owner question 1).
- The undo/redo failure alert (Windows: "The change could not be undone. It is still in the undo history."): iOS stays silent (an optional UI addition, open, owner question 2).
- The condition delete alert keeps the iOS plural "takeoffs" and has no closing "Are you sure ..." sentence (Windows says "all its takeoff", a possible Windows grammar slip; owner question 3); the layer refresh alert title stays "Refresh Error" (the Windows dialog titles are "Rename Layer" / "Move Layer"; owner question 4); a scale factor that overflows or underflows shows the generic "Failed to save page scale." (the documented SS-2 hardening; Windows shows the range text for a page with content; owner question 6).
- Optional iOS-only wording kept: the "Duplicate Error" title (owner decision of job 7), "Bid Locked / This bid is locked." (Windows refuses silently), "Nothing to Export", "Not Saved", "Delete Error", the import alert titles, "Save changes before closing?", the Drop and Run tooltip (no tooltips on touch).
- A metric Count or Attachment is created with the spec default width 12.0 in instead of the Windows synthetic 300 mm (a possible Windows defect, medium confidence, derived from the code, not run on Windows); iOS keeps its behaviour.
- Windows defects still present at `d26893c` (iOS keeps its safe behaviour; the full list is in `PARITY_MAP.md` and `PARITY_DIVERGENCES.json` `parity2.windowsDefectsStillOpen`): EXP-13, EXP-17 and EXP-M02 (OBJ winding), IMP-20 (2) and (3), LY-4 (a batch layer delete commits the earlier deletes) and LY-5, LY-7 to LY-10, LY-13, LY-14, NC-4, NC-7, NC-8, NC-9, NC-12, CF-4, CF-6, CF-12, SS-1, SS-11, SS-12, RP-7 to RP-9, DP-1, DP-3, DP-4, DP-6, DP-8, DP-9, owner note b, the silent False of a sidebar layer move or rename, the undo replay without a range guard, and one new possible defect for M2 (CB-12: the group drag rounds the delta to the snap increment after the axis snap, so a group the guides show aligned can land off by up to half an increment).
- Known differences kept: Windows counts page, layer and folder names in code points and iOS in UTF-16 units; SS-10 (the iOS legend keeps raw UTF-8, Windows writes latin-1 with `&#N;`; the M3 round trip must know it); DP-5 (Windows refuses the last-page delete at service level).
- M2 inputs (only `df78f67` changes M2 behaviour; BO-1 to BO-11 and SN-1 to SN-11 are unchanged; CB-3 is fixed on Windows; new rules for 5.7 such as the paste anchor and the guide flags; no default value of the N-M2 decisions changed; the +240 to +300 estimate holds) are recorded in `NEW_FEATURES_PLAN.md` by another agent. M2 was not started.

### Tests
- Host tests (MSVC, Debug): 2907 -> 2938 (+31); with Manifold (`-DOST_TEST_BOOLEAN=ON`) 2916 -> 2947 (+31). Per area before -> after: Conditions 548 -> 567 (+19), Formatting 149 -> 151 (+2), Geometry 265 -> 266 (+1), Parsers 147 -> 149 (+2), Persistence 943 -> 950 (+7); Browser 67, Export 108 (114 with Manifold), Harness 10, Import 307, Meshing 107 (110), Quantities 134 and Settings 122 are unchanged.
- Windows-recorded oracle tables were regenerated or hand-edited against the Windows code: `ElevationOracleData.hpp` (3559 rows, 144 changed, all with U+2033), the 189-row foot-mark table (45 rows changed, 35 flip acceptance), and the folder, delete-page, load and Set Scale rows to the exact Windows strings or values. The reviewer ran the Windows elevation logic over all 3559 + 189 rows: 0 mismatches. The 7 new `CondElev03_WindowsElevationRuleTests` pin the rules above; Parsers got 2 (the inch-mark and out-of-range ports).
- `check_objc` (the syntax check against hand-written stubs, rebuilt this job): 42 of 42 platform files OK, 0 errors, the 4 baseline stub warnings, after every change of a `.mm` file; the undeclared-selector scan finds the 6 baseline selectors. A re-run of all 12 areas after `9b47fb1` passed 12 of 12. The local clang run with fused multiply-add was NOT done this job (the runner was lost with the scratchpad); the CI AppleClang run is the clang check.

### Review
- One independent read-only reviewer: 0 blocker, 0 major, 2 minor, 10 nit. R9-01 (a failed folder delete was reported for the in-use folders that the confirmation had dropped, not for those sent) fixed in `368ae99`; R9-02 (the register still said "ported as is" for COND-ELEV-01 and named renamed tests) fixed by the documents; R9-03 the renamed tests keep their names on purpose (the register cites them); R9-04, R9-05 and R9-06 are the owner questions 3, 4 and 6; R9-07 (the 3-decimal check formats exactly; performance not measured), R9-08 (loader log text differs; log only), R9-09 (the free-name effective parent; documented deviation), R9-10 (two stale comments, "authoritative Bid.", in `test_layer_edit_rules.cpp:699` and `test_layer_edit_swap.cpp:147`; comments only, left), R9-11 (`a.out` untracked, never committed) and R9-12 (the shared Image layer with Hide All, not traced) are recorded and left.
- A second, independent review of the documents (read-only, same day): 0 blocker, 4 major, 16 minor (DR-01 to DR-20); all are fixed in the documents: the device pack names the pass-2 IPA for every row (the branch contains all of M1); the Hide All "silent" and quantity-reset "possible Windows defect" statements carry a marker; the 13 owner questions are numbered alike in the register, `PARITY_MAP.md`, `PORTING_BLOCKERS.md`, `PORTING_STATUS.md` and this log; the front matter of `PARITY_MAP.md`, `PORTING_PLAN.md`, `PORTING_BLOCKERS.md` and `PORTING_MAP.md` names `d26893c` and `368ae99`; the P2-02 row says the label truncates; the attribution of the metric hint (`441b45e` / `d2caf63`), the commit `9117313` (a layers pin test), two Windows line citations, the test count of the Windows range (313 test functions added and 17 removed in the Windows tests of the range, the earlier figure had no source), the owner-note counts (7 resolved or closed, 2 informational, 23 open), the device-pass remark of COND-ELEV-01 (the job-6 rule), the register `iosRefs` format and the build file list were corrected.

### Build and IPA check
- CI build of the code tip: GitHub Actions "Build IPA", run 46066631450, branch `ios-parity-sync-2`, head commit `368ae99`, event push, created 2026-11-27 20:53:12 UTC, finished 21:04:23 UTC (11 min 11 s), conclusion success on the first attempt (no fix; 1 of the 15 runs allowed to this job used). Every step passed: host unit tests 100% (12 of 12 areas; CI uses the Manifold stub, so the Manifold-only tests, 9 more tests with Manifold than without, are not part of it), libmanifold arm64, plist lint, bgfx libraries restored from the cache (the bgfx build steps skipped), the minos check, XcodeGen with the `-Os` / 16.0 readback (Debug and Release: `GCC_OPTIMIZATION_LEVEL=s`, `IPHONEOS_DEPLOYMENT_TARGET=16.0`), `xcodebuild` Release iphoneos BUILD SUCCEEDED, bundle check, `ldid` fake-sign, entitlements, IPA package and upload; no compiler error. First-party warnings: 9 distinct, identical to the baseline (6 `-Wundeclared-selector`, 2 category-implements, 1 `-Wprotocol`), no new one.
- IPA of run 46066631450 checked locally (the IPA verifier script, recovered from the session transcript; its CMS test was corrected to read slot 0x10000, because slot 0x1000 is the SHA-256 alternate CodeDirectory of `ldid`): ALL CHECKS PASSED: bundle id `com.fabian.ostvisualizer`, `MinimumOSVersion` 16.0, thin arm64, `LC_BUILD_VERSION` platform iOS minos 16.0.0 sdk 18.5.0, ad-hoc `ldid` signature (SuperBlob, 5 blobs, SHA-1 CodeDirectory plus SHA-256 alternate; all 1365 page hashes recomputed and equal; the entitlements blob hash matches), entitlements `get-task-allowed` only, no memory entitlements. IPA 2,160,072 bytes (2,155,901 in the M1 run 45528720676, +4,171), executable 5,659,728 bytes (5,656,448, +3,280). New strings are in the executable ("Predefined scale", "Scale style:", "Old name: ", "Layer Visibility", "This bid has no layers of its own to show or hide.", "...cannot be stored at that scale", "Display pattern while drawing", "Set as curved segment", "The folder was renamed", "meters or centimeters", "Reopen the database to see the latest conditions"); the old strings "Pre-defined scale", "Round Quantity", "Display Name" and "item(s)" are absent (the "Delete N items?" texts are built from parts at run time).
- The last CI-verified code state is therefore `368ae99`; the commits that follow it are documents and carry `[skip ci]`. Comment-only edits after `368ae99` in two files, not seen by any CI run: `Controllers/EditConditionViewController/EditConditionViewController.mm` (the comment on the elevation validation now names the widened rule of Windows `0a24294`) and `Config/Tests/Conditions/test_condition_elevation_foot_mark.cpp` (two test comments, same wording); they compile in the stub check (`check_objc`: 42 of 42 files OK, 0 errors, 4 baseline warnings, re-run on the working tree with them). `a.out` stays untracked.

### Device checks
- `DEVICE_CHECKS.md` (written by another agent) got the rows P2-01 to P2-11 for the items of this pass that only a device can show (the existing rows were not renumbered). Pending: the 23 carried ids, M1-01 to M1-20 and P2-01 to P2-11, no result recorded. DEV-01 to DEV-11 all passed earlier (job 8 step 0).

### Open decisions (owner)
- Thirteen questions, numbered the same way in the register (`PARITY_DIVERGENCES.json`, `parity2.ownerQuestions`), `PARITY_MAP.md`, `PORTING_BLOCKERS.md` and `PORTING_STATUS.md`, each with a default if the owner does not decide (the text is in `PARITY_MAP.md` and `PORTING_BLOCKERS.md`): (1) the export alert prefix and import alert reasons (EXP-21); (2) the undo/redo failure alert; (3) the condition delete confirmation text; (4) the layer refresh alert title; (5) M2: "Count as Negative" on the group or on the pressed takeoff only; (6) the Set Scale overflow text; (7) the merge order: after the device results of M1 and of P2, merge `ios-parity-sync-2` (it contains `ios-feature-m1` entirely) into `main` with one pull request and a merge commit, then start M2 from the updated `main`; (8) report the possible Windows defects found in this pass to the Windows side (metric synthetic width, "takeoff" grammar slip, unoffered quantity not clearable, CB-12); (9) count page, layer and folder name length in code points like Windows, or keep UTF-16 units; (10) owner note b, the single toggle of another bid's locked template row; (11) owner note n, the 105 optional datetime fixture rows; (12) keep the Windows title and text of the "no layers of its own" alert; (13) confirm the withdrawal of the job-7 decision on the stray quote.
- Blockers B-004, B-009 and B-010 are unchanged.

### Process notes
- The scratchpad of the earlier sessions (tools, job 8 data) and `C:\ost_wt` were wiped between sessions. Rebuilt this job: the test runner, the `check_objc` driver and its hand-written stubs (replayed from the session transcript: 34 Write, 11 Edit and 15 Bash events), the selector scan and the IPA verifier. The local clang with fused multiply-add was not rebuilt. The five worktrees of this job were under `C:/ost_w2` (the branches are kept; the stale registrations of the old `C:/ost_wt/*` worktrees still show as prunable and were left).

### Documents
- Updated in this step: `PORTING_LOG.md` (this entry), `PORTING_STATUS.md` and `.json`, `BUILD.md`, `Config/Tests/README.md`; `PARITY_MAP.md`, `PARITY_DIVERGENCES.json`, `PORTING_BLOCKERS.md`, `NEW_FEATURES_PLAN.md` and `DEVICE_CHECKS.md` by other agents. The documents commits carry `[skip ci]`.

---

## 2026-11-24 - Job 8: the merge into main recorded (step 0) and milestone M1 (New Condition, condition folders, layers, Set Scale, rename page, delete page)

The owner's job 8 had two parts. Step 0 (documents only, entry "2026-11-21 - Job 8 step 0" below) recorded the owner's device results and asked for the merge of `ios-parity-sync` into `main`; this entry records that the merge happened and then the first milestone of `NEW_FEATURES_PLAN.md`, M1 (authoring basics), which is the first code change since job 6. M1 lives on branch `ios-feature-m1`, which began at `06d8d69`; the plan was committed as `1e90985`, the fifth commit of the branch, after the first four S0 commits (`090a996`, `46b4e61`, `79dd5e7`, `54ff58e`). The Windows reference is `49a2d59`, unchanged (HEAD `49a2d59` when this entry was written, read only). The 220 parity statuses did not change (176 fixed, 23 fixed-ui-unverified, 16 wont-fix, 4 no-longer-divergent, 1 cannot-reproduce); the M1 deviations from Windows are eight new records in `PARITY_DIVERGENCES.json` (`m1Items`, outside the 220 and outside `header.counts`). `PORTING_STATUS.md` / `.json` (`m1_2026_11_24`), `PORTING_BLOCKERS.md`, `PARITY_MAP.md`, `PARITY_DIVERGENCES.json` (`header.m1Job8`, `m1Items`) and `BUILD.md` carry the same facts.

### Step 0: the merge into main
- `ios-parity-sync` was merged into `main` after the owner's device results (DEV-01 to DEV-11 all PASS with the IPA of run 44953904172): merge commit `06d8d69` ("Merge pull request #1 from <owner>/ios-parity-sync", 2026-11-22; parents `4a1302d`, the previous head of `main`, and `a5dcdf0`, the documents commit of job 8 step 0). `git diff a5dcdf0 06d8d69` is empty and no file other than documents changed between `e151655` and `06d8d69`, so the code on `main` is the code of `e151655` that run 44953904172 built.
- GitHub Actions "Build IPA" (job `build-ipa`), run 45039125909: event push of branch `main`, head commit `06d8d69`, created 2026-11-22 15:35:06 UTC, the job finished 15:40:37 UTC, conclusion success. Every step passed: host unit tests, libmanifold arm64 check, plist validation, bgfx libraries, XcodeGen, the optimisation-level and deployment-target readback, Release build for iphoneos (unsigned), app bundle check, `ldid` fake-sign, entitlements check, IPA packaging and upload.
- IPA check of that run (the same checks as for the earlier runs): the IPA was downloaded and checked with the IPA verifier script (nothing from it was run; re-verified on 2026-11-24 on the saved artifact, all checks passed): bundle id `com.fabian.ostvisualizer`, `MinimumOSVersion` 16.0, thin arm64 Mach-O with minos 16.0.0, ad-hoc ldid-style signature (the verifier recomputed every code page hash and found them equal to the file), entitlements `get-task-allowed` only (no memory entitlements), 5 archive members; `-Os` rests on the CI-logged build settings (it cannot be read from a binary). No size or hash figure is recorded here.
- The statements of the entries of job 7 and job 8 step 0, of `BUILD.md`, `PORTING_STATUS.*`, `PORTING_BLOCKERS.md`, `PARITY_MAP.md` and `PARITY_DIVERGENCES.json` that said the merge "is recorded after it happens" or that `DEVICE_CHECKS.md` was "to be created in job 8" carry an "Updated 2026-11-24 (job 8, M1)" marker; the older wording stays as history. The last CI-verified code state of `main` is the code of `e151655` as merged (run 45039125909).

### What M1 built
- **Foundations (S0).** The bid lock guard (a Core rule of the Windows `resolve_bid_status_lock`, a store reader that every new writer calls inside its own transaction after the ownership checks, fail closed when the status cannot be read, and one UI bridge `isBidLocked` with the helper `_refuseIfBidLocked` that shows "This bid is locked."), the UID limit helper `next_uid_within_access_limit` (refuses a new UID past 2147483647 before any write; `duplicate_condition` uses it too), the shared text-limit helpers (`utf16_length`, `has_control_character`), popover anchors for the seven Edit Condition picker sheets (iPad), the skeleton headers and marker blocks, the test helpers, and the `DeviceTestPack` (ten `.osp` fixtures, a generator, a README).
- **New Condition.** `ConditionCreate` rules (spec, per-type defaults, metric defaults in a metric bid, default layer, validation, failure text), the store functions `insert_condition` and `allocate_condition_identities`, the bridge `ImportService+ConditionCreate`, the create mode of the Edit Condition form (read-only "Next number: N", Save only, silent Cancel when untouched, a discard question when edited) and the "+" and long-press entries of the Conditions list. `reassemble_elevation` and `parse_elevation` moved from Objective-C copies into Core.
- **Condition folders.** Folder rules and an iterative condition tree, the writers create, rename, delete and `move_condition_to_folder` (bound to the open bid, the service-layer in-use walk, all-or-nothing batch delete), the bridge `ImportService+ConditionFolders`, a "Folders" manager screen (swipe, long-press menu, multi-select Delete), a "Move to Folder..." picker with "(No folder)" and "New Condition in <folder>" on a long press.
- **Layers.** `LayerEdit` rules (name verdicts, positions, move and delete plans, limits), the writers insert, rename, delete (one transaction, all or nothing), swap, the 11-table in-use read and the layers reload, the bridge `ImportService+Layers`, and the Layers sheet editing ("+", "New Layer Below", swipe Rename / Delete, a long-press menu with Move Up / Move Down).
- **Set Scale.** Page scale rules, transform and number text, the in-place legend rewrite behind a well-formedness scanner, the all-or-nothing writer `save_page_scales` (one transaction for every page of the call), the memory twin that equals a reload, the bridge `ImportService+PageScale`, the Set Scale form (style, preset pull-down, custom pair, "apply to all pages" with one confirmation) and the capture and replay of the page scale in the undo entries (two new optional `UndoRedoDelegate` methods).
- **Rename page and delete page.** `PageRules` and `rename_page`; `PageDeletion` rules, `delete_pages` (the cascade over 15 steps, the last-page rule in Core) and `pages_with_delete_content`; the bridges `ImportService+PageRename` and `ImportService+PageDelete`; the Rename Page alert and the Delete Page confirmation (Cancel the default), a reload that selects the next page.
- **Page menu.** One `UIMenu` on every page button (2D bar: Set Scale..., Rename Page..., Delete Page; 3D bar: Rename Page...), acting on the pressed page, items disabled and never hidden, a guard in `_handle3DLongPress:`. The integrator added Set Scale as the first item (`3367239`) and fixed the area-placement flag that stayed set when a placement was restarted with another condition (`deb24ae`).

### Tests
- Host tests: 1760 (end of job 8 step 0) -> 1857 (S0 foundations, +97: Parsers +27, Persistence +70) -> 2785 (the six Core / store features merged, merge commit `6207367`, +928: New Condition +121, condition folders +145, layers +208, rename page +93, delete page +119, Set Scale +242) -> 2907 (the Core rules of the screens, +122: conditions UI +31, Layers sheet +19, page menu, Rename Page and Delete Page +34, Set Scale UI +31, and +7 for the Set Scale page-menu item). 2916 with `-DOST_TEST_BOOLEAN=ON` (Export 114, Meshing 110; MSVC). MSVC (Debug) and the clang build with fused multiply-add give the same 2907; 0 warnings in the tests. These runs were made on `17b3a1a`; the code head `87cdf8c` changed one Objective-C file (`Controllers/ConditionFoldersViewController.mm`) that no host test covers.
- Per area (final tip; the S0 baseline and the merged-Core numbers are in `PORTING_STATUS.md`): Browser 67, Conditions 548 (251 before M1), Export 108 (114 with Manifold), Formatting 149 (74), Geometry 265 (173), Harness 10, Import 307, Meshing 107 (110), Parsers 147 (120), Persistence 943 (308), Quantities 134, Settings 122 (101); total 2907. The numbers agree with the final M1 runs after the review fixes (the fixes changed no count).
- Every feature was written tests first (the failing run is recorded in the builders' reports); oracle values come from the real Windows functions run read-only. Mutation checks on scratch copies: New Condition 114 plus 51 mutants, condition folders 65, layers 69 plus 12 by the reviewer, rename page 39, delete page 45 plus 30 by the reviewer, Set Scale 106; every survivor is equivalent or was closed by a new test.

### Review and its outcome
- Every Core feature and every UI chain was reviewed by a separate agent (verdicts approve / accept / pass with minor findings, no code blocker; the rename page review also named a process blocker, a missing build workspace, which was not a code defect and was already resolved). Then five independent reviewers read the whole milestone (conditions stream; Set Scale stream and the undo-history change; the data path of the six writers; UIKit, ARC, threading and presentation of the layers and pages; cross-file integrity): no blocker and no crash path, 22 findings in all. One was first reported as major and re-assessed as minor: the swipe-down guard of the New Condition form did not cover the state right after typing, because the dirty flag was only set when a field lost focus.
- Fixed (nine fixes in six commits: the eight findings of the review in five commits, and a ninth that the independent recheck of the fixes found, in a sixth): `a6dc7f9` the New Condition form notices typing (a UIAction on EditingChanged and `presentationControllerShouldDismiss:`) and passes the exact UTF-8 bytes so that a pasted NUL reaches the rule; `3b01dc1` the three folder context-menu alerts are deferred like the swipe handlers and a second tap on "Folders" no longer pushes a second manager; `1f6bfaf` Rename Layer selects the old name without the edit menu and Set Scale Cancel closes the form; `fb2f9bd` stale comments of the Set Scale entry points; `17b3a1a` the six layer store functions return a failure instead of throwing (function-try-blocks; an allocation-failure probe swept every allocation of each function: no exception escaped and the database was byte-identical after every injected failure; the probe is not committed: it needs its own test binary with a global `operator new` replacement and cannot run on MSVC Debug); `87cdf8c` the three folder name alerts (New Folder, New Folder Inside, Rename Folder) select their text with `selectedTextRange` on the next run-loop turn instead of `selectAll:`, like the Rename Page and Rename Layer alerts (the first residual of the recheck below). No alert in `Controllers/` or `Services/` calls `selectAll:` any more.
- Recheck of the fixes: an independent reviewer read the eight fixes of the five commits `a6dc7f9` to `17b3a1a` and ACCEPTED them (no blocker, no major, no regression). Its three minor residuals: the folder alerts still used `selectAll:` (fixed in `87cdf8c`); no committed host test covers the function-try-blocks of the six layer store functions (recorded: the allocation-failure probe stayed on a scratch copy); `+[UIAction actionWithHandler:]` (five uses in M1, none before) had not been compiled against the real SDK when the reviewer wrote it (GitHub run 45528720676 has since compiled it, with the rest of the Objective-C(++) of M1, with no error; see "Build and IPA check of M1").
- Recorded, not changed (listed in `PORTING_BLOCKERS.md`, "M1", and in the `deviceOnlyOpenPoints` of the records): Rise / Run use the decimal pad (no minus key, locale separator); a failed re-read after a committed write leaves stale lists until the bid is reopened; Set Scale capture is O(n x m) and the save is synchronous; a stored scale of NULL or 0 is refused with only the generic text; the memory twin silently keeps old positions if the twin refuses after a write (not reachable by design); the twin differs from a reload by up to 0.0005 x factor for takeoffs dragged in the same session; a `JobStatuses` cell that is not valid UTF-8 makes every bid with a status read as locked; the 2D / 3D chips dim after a page tap (pre-existing); New Layer loses the typed text when a rule refuses the name (Windows keeps the pending row; not in the builders' lists, now recorded as LY-UI-6); the whole-view long-press recogniser may compete with the page menu (fallback ready); a never-called convenience variant of `renamePage...` and a stray empty `a.out` in the working tree (not committed, not in `.gitignore`).

### Deviations from Windows
- `PARITY_DIVERGENCES.json` `m1Items` holds eight records with 103 deviation entries (id, Windows file:line, what Windows does, what iOS does, status, why): M1-FND (lock, UID limit, text limits), M1-NEWCOND (NC-1 to NC-12 and the iOS-only refusals), M1-FOLDERS (CF-1 to CF-12), M1-LAYERS (LY-1 to LY-14 and the sheet), M1-RENAME-PAGE (RP-1 to RP-9), M1-DELETE-PAGE (DP-1 to DP-11), M1-SET-SCALE (SS-1 to SS-14, the undo capture and the form), M1-PAGE-MENU. Rule of the work: the SAFE behaviour is kept where Windows looks accidental, unsafe or inconsistent; the cases are also in section 8 of `NEW_FEATURES_PLAN.md` with the Windows lines. The fixes of the review introduced no new deviation.

### Verification done and not done
- Done: the tests (host runs on `17b3a1a`), mutation checks, the allocation-failure probe (on a scratch copy, not committed) and the reviews above; `check_objc` (a syntax check against hand-written stubs; re-run on the code head `87cdf8c`): 42 of 42 platform files OK, 0 errors, the 4 baseline stub warnings; a selector scan with `-Wundeclared-selector` (re-run on `87cdf8c`) finds exactly the baseline 6 (`_elevTypeChanged:`, `_handleConditionsToggle`, `_handleLayerToggle`, `_handleExport`, `_handlePlaceTap:`, `_handlePlacePan:`); `git diff --check` clean and every changed text blob LF (the ten binary .osp fixtures excepted); the greps of plan 6.3 item 3 (every action sheet anchored, no `NSUserDefaults` / `UIPasteboard` / SQL in the screens, no business rule in Objective-C); and, after those, the build against the real iPhoneOS 18.5 SDK on GitHub (run 45528720676 on `2eae9ed`, success) with the check of its IPA (see "Build and IPA check of M1"): that compile is the comparison of the hand-written `check_objc` stubs with the real Apple signatures for the compile-time facts (selectors, types, availability); it does not verify ARC or any behaviour at run time.
- NOT done: anything on a device or a simulator (the Objective-C(++) of M1 has never run: ARC at runtime, UIKit behaviour, gestures, keyboard, layout); Windows acceptance of the M1 rows (OI-M1-1, not before the M3 round trip; the Windows app has not opened the DeviceTestPack files); the Manifold-only tests on AppleClang (the CI host tests run without Manifold). `check_objc` does not report undeclared selectors, so they were checked by hand and by a separate scan.

### Build and IPA check of M1
- CI build of the head of `ios-feature-m1`: GitHub Actions "Build IPA", run 45528720676, head commit `2eae9ed`, conclusion success on the first attempt (it is the only run of the M1 branch so far); created 2026-11-25 01:50 UTC (2026-11-24 20:50 New York time), finished 02:02 UTC (about 12 minutes). The code was last changed at `87cdf8c`; the three commits after it (`85fbeac`, `a326cd4`, `2eae9ed`) are documents plus one comment of a test file. Every step succeeded, including host unit tests (ctest: 100% tests passed out of 12 test executables; the CI host tests run without Manifold), "Verify optimisation level and deployment target" (`GCC_OPTIMIZATION_LEVEL=s`, i.e. `-Os`, and `IPHONEOS_DEPLOYMENT_TARGET=16.0`, for Debug and Release), "Build app (Release, iphoneos, unsigned)", "Locate and check the app bundle", "Fake-sign with ldid", "Verify entitlements", "Package IPA" and "Upload IPA"; the log has no error line. The Objective-C(++) of M1 therefore compiles against the real iPhoneOS 18.5 SDK; this was the first time it was compiled against a real SDK.
- Warnings of that build in first-party code (not the vendored `sqlite3.c`): 9 distinct, identical to the baseline, no new one: 6 `-Wundeclared-selector` (`_elevTypeChanged:` in `EditConditionViewController+TableView.mm`, `_handleConditionsToggle`, `_handleLayerToggle` and `_handleExport` in `ViewController.mm`, `_handlePlaceTap:` and `_handlePlacePan:` in `PlanView.mm`), 2 category-implements warnings (`EditConditionViewController+TableView.mm`) and 1 `-Wprotocol` (`EditConditionViewController` does not conform to `UITableViewDataSource`). The other warnings are the toolchain ones of the earlier runs (the `ld` duplicate `-lc++` notice, interface orientations, `LSSupportsOpeningDocumentsInPlace`) and the vendored `sqlite3.c` ones.
- IPA check of that run (the IPA verifier script on the downloaded artifact; nothing from the IPA was run): ALL CHECKS PASSED. Bundle id `com.fabian.ostvisualizer`; `MinimumOSVersion` 16.0; thin arm64 Mach-O, minos 16.0.0, SDK 18.5.0; 3 files in the archive (the executable, `Info.plist`, `PkgInfo`; the verifier counts 5 zip members, as it did for run 45039125909); executable 5,656,448 bytes (the executable of main's run 45039125909 had 5,140,192 bytes: +516,256 bytes, +10.0%); ad-hoc ldid-style signature (SuperBlob; both CodeDirectories, all 1364 code page hashes match); entitlements `get-task-allowed` only; no memory entitlements; no `*.sc` shader sources; `-Os` from the CI-logged build settings (it cannot be read from a binary). One new string per feature, read from the bytes of the executable and absent from main's executable: "Keep Editing" (New Condition), "No folders. Tap + to add one." (condition folders), "New Layer Below" (layers), "Set Scale..." and "Custom scale values must be positive." (Set Scale), "Rename Page..." and "Page name cannot be empty." (Rename Page), "Cannot delete the last page in the bid." (Delete Page), "This bid is locked." (bid lock).
- So the last CI-verified code state of the branch is the head `2eae9ed` of run 45528720676 (the code was last changed at `87cdf8c`); the last CI-verified code state of `main` stays run 45039125909 (head `06d8d69`). The branch is not merged into `main` (no pull request). The commit that records this carries `[skip ci]` (documents only), so this run stays the last run of the branch. What the run does not show: that M1 works at run time. The compile is the comparison of the hand-written `check_objc` stubs with the real SDK for compile-time facts (selectors, types, availability); ARC and runtime behaviour are unverified until a device run, and nothing of M1 has run on a device.

### Device checks pending
- `DEVICE_CHECKS.md` (repository root, created in job 8) holds one row for each of M1-01 to M1-20 of `NEW_FEATURES_PLAN.md` section 6.4 and the 23 carried fixed-ui-unverified ids; the fixtures are in `DeviceTestPack/` (ten `.osp` files, `README.md` maps files to checks). M1-01, M1-13 and M1-19 need an iPad. No result is recorded; per the rule of job 7 a status becomes "verified on device" only when every check that covers it is PASS, and `ios-feature-m1` is merged into `main` only when every check of the pack is PASS (OI-M1-1 does not block it). Work on M2 does not start before the owner's results.

### Not verified / still open
- The items of "Verification done and not done" above, the device-only open points in `PORTING_BLOCKERS.md` (M1) and the 26 open owner-note entries (unchanged: 32 entries, 4 resolved, 2 informational, 26 open).

### Documents
- Updated in this step: `PORTING_LOG.md` (this entry and the markers on the stale statements), `PORTING_STATUS.md` and `.json`, `PORTING_BLOCKERS.md`, `PARITY_MAP.md`, `PARITY_DIVERGENCES.json`, `BUILD.md`, `NEW_FEATURES_PLAN.md` (section 9a and the as-built notes), `PORTING_PLAN.md` and `PORTING_MAP.md` (update markers, the section 6 and section 12 rows of the map), `Config/Tests/README.md`, `Config/Tests/Conditions/test_condition_duplicate.cpp` (a comment only: the stale "only allocator" sentence), `DeviceTestPack/README.md` (the column of checks each fixture serves) and the new `DEVICE_CHECKS.md`. The statements "iOS has no New Condition" and "the only iOS allocator" of the job 6 entry (and of the same sentence in `PORTING_STATUS.md`, `PORTING_BLOCKERS.md`, `PARITY_MAP.md` and `PARITY_DIVERGENCES.json`) were corrected: since M1 condition numbers are allocated by `insert_condition` (through `allocate_condition_identities`, count 1) and `duplicate_condition`, both guarded; paste or copy to another bid, Duplicate-and-Reassign, multi-condition duplicate and Renumber Conditions still have no iOS counterpart.

---

## 2026-11-21 - Job 8 step 0: device checks DEV-01 to DEV-11 all PASS, items verified on device

The owner's message of job 8: the owner tested on their iPhone with the IPA of GitHub run 44953904172 (head commit `e151655`) and recorded the device checks DEV-01 to DEV-11 as all PASS (11 of 11; the owner gave no per-check notes). The earlier statement that the table came back with all eleven results blank (job 7, 2026-11-21, commit `80fb867`) was true when written and stays as history. The owner's rule (substance): mark the items covered only by these checks as 'verified on device' in the docs (COND-ELEV-01 needs DEV-04 and DEV-10, DLG-FINITE-01 needs DEV-05 and DEV-11; leave the other fixed-ui-unverified items as they are and carry them into the next device pack). This entry is documents only: no code, test, fixture, code comment or behaviour of the app was changed and the Windows repository was not touched (read only). `PORTING_BLOCKERS.md`, `PARITY_MAP.md` ("Job 8 outcome"), `PARITY_DIVERGENCES.json` (`header.deviceChecksJob8`, `statusBeforeDeviceCheck` and `deviceVerified` on the records), `PORTING_STATUS.md` / `.json`, `PORTING_PLAN.md`, `PORTING_MAP.md`, `BUILD.md` and `Config/Tests/README.md` carry the same facts.

### Device checks (DEV-01 to DEV-11)
- The owner tested on their iPhone with the IPA of GitHub run 44953904172 (head commit `e151655`) and recorded the device checks DEV-01 to DEV-11 as all PASS (11 of 11; the owner gave no per-check notes). The earlier statement that the table came back with all eleven results blank (job 7, 2026-11-21, commit `80fb867`) was true when written and stays as history. The owner gave no per-check notes.
- DEV-01: the device bug 1 of the two device bugs: transparent meshes, the OIT path fix (no item id): **PASS** (no item id; verified on device, fix `aef35d8` (transparent meshes)).
- DEV-02: the device bug 2: Delete selection (no item id): **PASS** (no item id; verified on device, fix `34e14c9` (Delete selection)).
- DEV-03: COND-STYLE-02: style change in a metric and in an imperial bid: **PASS** (COND-STYLE-02 is verified on device and fixed).
- DEV-04: COND-ELEV-01: the elevation field (placeholder, refusal of a unit-less text; job 5): **PASS** (with DEV-10, COND-ELEV-01 is verified on device and fixed).
- DEV-05: DLG-FINITE-01: the condition-number alert (job 5): **PASS** (with DEV-11, DLG-FINITE-01 is verified on device and fixed).
- DEV-06: LP-24 and LP-22: Hide All / Show All with shared layers: **PASS** (the status of LP-24 (fixed) and LP-22 (no-longer-divergent) is unchanged).
- DEV-07: COND-PLACE-01: Image-layer placement (the Image-layer half only): **PASS** (covers the Image-layer half of COND-PLACE-01 only, the item stays fixed-ui-unverified).
- DEV-08: EXP-12 and EXP-16: export names: **PASS** (the status of EXP-12 (fixed) and EXP-16 (no-longer-divergent) is unchanged).
- DEV-09: COND-M08: the unknown-type condition edit (job 6): **PASS** (COND-M08 is verified on device and fixed).
- DEV-10: COND-ELEV-01: the "5'6" refusal (job 6): **PASS** (with DEV-04, COND-ELEV-01 is verified on device and fixed; the observation of note l was observed on device, PASS).
- DEV-11: DLG-FINITE-01: the duplicate overflow alert (job 6): **PASS** (with DEV-05, DLG-FINITE-01 is verified on device and fixed).

### Verified on device
- Verified on device (every check that covers the item is PASS): COND-ELEV-01 (DEV-04 and DEV-10), DLG-FINITE-01 (DEV-05 and DEV-11), COND-M08 (DEV-09) and COND-STYLE-02 (DEV-03); they move from fixed-ui-unverified to fixed (`statusBeforeDeviceCheck` keeps the earlier value in `PARITY_DIVERGENCES.json`). Covered by a passed check, status unchanged: LP-24 and LP-22 (DEV-06; LP-24 fixed, LP-22 no-longer-divergent) and EXP-12 and EXP-16 (DEV-08; EXP-12 fixed, EXP-16 no-longer-divergent). The two device bugs of 2026-11-20 (no item id) are verified on device 2026-11-21 (PASS): DEV-01 (transparent meshes, fix `aef35d8`) and DEV-02 (Delete selection, fix `34e14c9`). COND-PLACE-01 stays fixed-ui-unverified: DEV-07 PASSED for the Image-layer half only; the other half (hide a layer while placing: the mode goes to View, the FAB place button is off, the row is greyed; show it again: placement resumes; hide, pick another tool, show: nothing resumes) is the non-DEV row of the device-check table, was not among the eleven checks and is carried into the next device pack.
- The Windows-look point (an opacity of 0.5 drawn almost opaque on Windows) is a separate owner decision and stays as it is.

### Status after the job
- Counts: 176 fixed, 23 fixed-ui-unverified, 16 wont-fix, 0 blocked-needs-decision, 1 cannot-reproduce, 4 no-longer-divergent (= 220; 199 items ported, unchanged; dispositions unchanged: fix 199, wont-fix 16, no-longer-divergent 4, cannot-reproduce 1); tests 1760 (1769 with Manifold) unchanged. Four transitions, fixed-ui-unverified -> fixed: COND-ELEV-01, COND-STYLE-02, DLG-FINITE-01, COND-M08 (`statusBeforeDeviceCheck` keeps the earlier value; `deviceVerified` records the date, the checks, the device and the build). The outcome of the 44 decisions of 2026-11-16 is now 26 fixed, 4 fixed-ui-unverified, 13 wont-fix, 1 no-longer-divergent.
- Items verified on device through the DEV checks: COND-ELEV-01, DLG-FINITE-01, COND-M08 and COND-STYLE-02 (the four that were fixed-ui-unverified), LP-24, LP-22, EXP-12 and EXP-16 (already fixed or no-longer-divergent, status unchanged) and the two device bugs of 2026-11-20 (no item id).

### Carried into the next device pack
- Carried into the next device pack: the 23 items that stay fixed-ui-unverified, namely GEO-06, LP-16, RPV-17, RPV-31, RPV-32, RPV-M07, RPV-16, UND-10, UND-03, UND-07, UND-09, QTY-15, COND-PLACE-01, COND-UPD-03, COND-LAYER-01, COND-TRIM-01, UI-M01, BRW-02, BRW-08, BRW-16, DBP-31, POS-M01, EXP-21 (COND-PLACE-01 is among them because DEV-07 covered only its Image-layer half); the next device pack is `DEVICE_CHECKS.md` at the repository root (created in job 8 on the branch `ios-feature-m1` [Updated 2026-11-24 (job 8, M1): the file exists and holds the 23 ids and the rows M1-01 to M1-20]).

### Merge and CI
- The merge of `ios-parity-sync` into `main` was requested by the owner (job 8) and is recorded after it happens [Updated 2026-11-24 (job 8, M1): it happened: merge commit `06d8d69` on `main` (pull request #1, 2026-11-22); GitHub run 45039125909 on `main` (head `06d8d69`) succeeded; see the entry of 2026-11-24 in `PORTING_LOG.md`]; this documents-only commit carries `[skip ci]` and the last CI-verified code state stays `e151655` (run 44953904172). The last full local host runs (1760 / 1769 tests, MSVC and clang) were made on the code of `e151655`, which has not changed.

### Owner notes
- Owner notes are unchanged (32 entries: 4 resolved, 2 informational, 26 open); DEV-10 passing also covers the observation of note l (a stored name such as `Footing @T 5'6` opens with `5'6` in the field and any other edit of it is refused until the elevation is fixed or cleared): observed on device, PASS; note l stays open (the Windows behaviour is the owner's call).

### Tests and CI
- No code changed, so the test counts (1760 tests, 1769 with Manifold) are unchanged. CI: no GitHub run exists for the documents-only commit of job 8 (`[skip ci]`); the last CI-verified code state is `e151655` (run 44953904172, success).

### Not verified / still open
- The 23 fixed-ui-unverified items (GEO-06, LP-16, RPV-17, RPV-31, RPV-32, RPV-M07, RPV-16, UND-10, UND-03, UND-07, UND-09, QTY-15, COND-PLACE-01, COND-UPD-03, COND-LAYER-01, COND-TRIM-01, UI-M01, BRW-02, BRW-08, BRW-16, DBP-31, POS-M01, EXP-21) have not been checked on a device; the other half of COND-PLACE-01 is among them. Everything else that DEV-01 to DEV-11 do not cover (open-in and the document picker, PDF drawing, iPad popovers, memory and frame time, large projects; how the files exported in DEV-08 reached the desktop viewer or text editor was not reported) is not verified either.
- The 26 open owner-note entries (unchanged); of the owner notes only b (LP-24), c and n ask the owner something.
- The merge of `ios-parity-sync` into `main` is recorded after it happens [Updated 2026-11-24 (job 8, M1): it happened: merge commit `06d8d69` on `main` (pull request #1, 2026-11-22); GitHub run 45039125909 on `main` (head `06d8d69`) succeeded; see the entry of 2026-11-24 in `PORTING_LOG.md`].

### Documents
- Updated in this job: `PORTING_BLOCKERS.md`, `PARITY_MAP.md`, `PARITY_DIVERGENCES.json`, `PORTING_STATUS.md` and `.json`, this log, `PORTING_PLAN.md`, `PORTING_MAP.md`, `BUILD.md` and `Config/Tests/README.md`. The older entries of this log were left as history; the job 7 entry carries history markers where it said the checks were blank or open, and the job 6 entry carries an 'Updated 2026-11-21 (job 8)' marker on its DEV-01 to DEV-11 line.

---

## 2026-11-21 - Job 7: owner decisions recorded, device checks blank, no merge

The owner's instruction: "Record my decisions and the device-check results, then merge ios-parity-sync into main if everything passed. Windows repo read-only. No force-push. Never change app behavior in this job." The five decisions below were recorded, the owner's device-check table (the header said "tested on my iPhone with the IPA from run 44953904172; fill in PASS or FAIL with a note") was returned with all eleven results blank, so no outcome is known and none is recorded, and the merge rule of the owner (any check FAIL or blank: do not merge, report which ones and the items they cover, and stop) stopped the job before any merge. This entry is documents only: no code, test, fixture, code comment or behaviour of the app was changed, no status changed and the Windows repository was not touched (read only). `PORTING_BLOCKERS.md` (section "Decisions of the owner and the device-check table, 2026-11-21 (job 7)"), `PARITY_MAP.md` ("Job 7 outcome"), `PARITY_DIVERGENCES.json` (`header.decisionsJob7`) and `PORTING_STATUS.md` / `.json` carry the same facts.

### Decisions of the owner (5)
- **Overflow alert title (DLG-FINITE-01, the iOS DBP-11 wording).** Decided by the owner: the overflow alert of Duplicate keeps the title "Duplicate Error" (Windows titles it "Duplicate Conditions"; the message text is identical to Windows); no change.
- **Quantity reset (COND-M08, owner note k, FYI-20).** Decided by the owner: the quantity reset is NOT ported; recorded as a possible Windows defect: silent data loss (Windows replaces a stored quantity that the option list of the type does not offer by "(none)" on every save of that condition; for an unknown type the option list is always the Count list, so it hits unknown types too).
- **Two duplicates at 2147483646 (DLG-FINITE-01).** Decided by the owner: two duplicates at 2147483646 are pinned in Core (`refuse_new_condition_numbers(2147483646, 2)` gives X = 2147483648, plural) and by sequential store calls, and are not reachable through the UI (Duplicate copies one condition per request).
- **Stray quote in the elevation text (COND-ELEV-01, possible Windows defect (1)).** Decided by the owner: a single stray ASCII `"` anywhere in the elevation text switches the closing-inch-mark rule off: recorded as a possible Windows defect and ported as is (confirmed by the owner).
- **Stale citations in four comment files.** Decided by the owner: the stale Windows line-number citations in four iOS comment files are left as they are (`Core/Domain/CameraFraming.hpp` :6 cites `mesh_view.py`; `Config/Tests/Settings/test_scene_rendering.cpp` :16 cites `mesh_view.py`; `Config/Tests/Persistence/test_load_fields.cpp` :86 and :88 cite `plan_view/view.py` and `test_view.py`; `Config/Tests/Settings/test_takeoff_selection.cpp` :14 cites `test_view.py`); the old -> new map of these Windows files in `PARITY_MAP.md` (section "Re-baseline 2026-11-21") stays the reference; no code comment, test or behaviour was touched.
- The records that said "pending", "for the owner", "owner decision" or "wrong-number risk" about these topics keep their text as history and carry a marker "Superseded / updated 2026-11-21 (job 7)" (the COND-M08 and DLG-FINITE-01 records, owner note k, the DBP-11 note, the possible-Windows-defect lists of job 6 in `PORTING_BLOCKERS.md`, `PARITY_MAP.md`, `PARITY_DIVERGENCES.json` and `PORTING_STATUS.md` / `.json`).

### Device checks (DEV-01 to DEV-11)
- History (superseded by the entry "2026-11-21 - Job 8 step 0" above): 2026-11-21 (job 7): the owner's device-check table was returned with all eleven results blank (DEV-01 to DEV-11); nothing was recorded as passed or failed at that time; all eleven stayed open; no status changed; the merge into main was not done.
- Coverage of the eleven checks (from the device-check table): DEV-01 the device bug 1 of the two device bugs (transparent meshes, the OIT path fix; no item id); DEV-02 the device bug 2 (Delete selection; no item id); DEV-03 COND-STYLE-02; DEV-04 COND-ELEV-01 (placeholder and the refusal of a unit-less text, job 5); DEV-05 DLG-FINITE-01 (the condition-number alert, job 5); DEV-06 LP-24 and LP-22; DEV-07 COND-PLACE-01; DEV-08 EXP-12 and EXP-16; DEV-09 COND-M08; DEV-10 COND-ELEV-01 (the "5'6" refusal, job 6); DEV-11 DLG-FINITE-01 (the duplicate overflow alert, job 6).
- Rule of the owner: a fixed-ui-unverified item becomes "verified on device" only when every check that covers it is recorded PASS (COND-ELEV-01 needs both DEV-04 and DEV-10, DLG-FINITE-01 needs both DEV-05 and DEV-11); the rest stays as it is. The other fixed-ui-unverified items (GEO-06, LP-16, `RPV-*`, `UND-*`, QTY-15, COND-UPD-03, COND-LAYER-01, COND-TRIM-01, UI-M01, `BRW-*`, DBP-31, POS-M01, EXP-21 and the like) are covered by rows of the device-check table that are not among DEV-01 to DEV-11 and are untouched by this. Consequence in job 7 (history, replaced in job 8): no item was recorded as "verified on device"; the statuses stayed 172 fixed, 27 fixed-ui-unverified, 16 wont-fix, 4 no-longer-divergent, 1 cannot-reproduce (= 220); and the merge rule of the owner (any check blank or failed: do not merge) applied.

### Merge
- Merge preconditions, as facts (no merge was done): the working tree was clean; the head `e151655` of the green GitHub run 44953904172 holds all the code (`e151655` itself is a docs commit; the latest commit that changed code is `fc3a18e`) and no code changed after it (`736b221` and the commit of this job are documents only, `[skip ci]`); `main` (`4a1302d`) is an ancestor of `ios-parity-sync` (28 commits ahead of `main` at `736b221`), so a merge commit would be possible; the last full local host runs (1760 / 1769 tests, MSVC and clang) were made on the code of `e151655`, which has not changed. Not met in job 7 (the eleven device-check results were blank then); met in job 8 (see the entry above). So `main` is untouched at `4a1302d`, the branch `ios-parity-sync` is not merged and no pull request was opened.
- Items covered by the eleven blank checks: COND-STYLE-02 (DEV-03), COND-ELEV-01 (DEV-04 and DEV-10), DLG-FINITE-01 (DEV-05 and DEV-11), LP-24 and LP-22 (DEV-06), COND-PLACE-01 (DEV-07), EXP-12 and EXP-16 (DEV-08), COND-M08 (DEV-09), and the two device-bug fixes of 2026-11-20 that have no item id (DEV-01, DEV-02).

### Owner notes
- Owner note k (the quantity reset; FYI-20 in `PARITY_DIVERGENCES.json`) is closed: decided by the owner on 2026-11-21 (job 7), not ported, recorded as a possible Windows defect (silent data loss). The counting rule now reads: 32 entries = 15 owner notes (a to o) + 10 notes for information + 7 iOS-internal leftovers; 4 are resolved (a, e, g, k), 2 are information only (j and o) and 26 are open (the owner notes b, c, d, f, h, i, l, m and n, the 10 notes for information and the 7 leftovers); in the terms of `PARITY_DIVERGENCES.json` the entries that are still current number 28 (26 open and 2 informational), the 10 other records (7 closed, XCI-01 stale-resolved, XCI-09 and XCI-10 informational) are history, 38 = 28 + 10. The figures 3 resolved / 27 open (and 29 current) are those at the end of job 6.

### Status after the job
- Unchanged in job 7 (history, replaced in job 8: 176 fixed, 23 fixed-ui-unverified, see the entry above): 220 records: 172 fixed, 27 fixed-ui-unverified, 16 wont-fix, 0 blocked-needs-decision, 1 cannot-reproduce, 4 no-longer-divergent (199 ported); dispositions fix 199, wont-fix 16, no-longer-divergent 4, cannot-reproduce 1. No transition in job 7: nothing was recorded as "verified on device".

### Tests and CI
- No code changed, so the test counts (1760 tests, 1769 with Manifold) and the last full local runs (MSVC and clang, on the code of `e151655`) are unchanged. CI: no GitHub run exists for the documents-only commit of job 7 (`[skip ci]`); the last CI-verified code state is `e151655` (run 44953904172, success).

### Not verified / still open
- History, job 7 (superseded by the entry "2026-11-21 - Job 8 step 0" above): all eleven device checks DEV-01 to DEV-11 were open: the owner's table was blank, so nothing was known to have run on a device or a simulator.
- The 26 open entries (the owner notes b, c, d, f, h, i, l, m and n, the 10 notes for information and the 7 leftovers); of the owner notes only b (LP-24), c and n (add the 105 optional datetime fixture rows?) ask the owner something.
- History, job 7: the merge of `ios-parity-sync` into `main` (waited for the device checks; `main` stayed at `4a1302d`, no pull request existed); in job 8 the merge was requested by the owner and is recorded after it happens [Updated 2026-11-24 (job 8, M1): it happened: merge commit `06d8d69` on `main` (pull request #1, 2026-11-22); GitHub run 45039125909 on `main` (head `06d8d69`) succeeded; see the entry of 2026-11-24 in `PORTING_LOG.md`].
- The possible Windows defects listed for the Windows side (including the quantity reset and the stray quote), and the stale citations of the four comment files (left on purpose).

### Documents
- Updated in this job: `PORTING_BLOCKERS.md`, `PARITY_MAP.md`, `PARITY_DIVERGENCES.json`, `PORTING_STATUS.md` and `.json`, this log, `PORTING_PLAN.md`, `PORTING_MAP.md` and `BUILD.md`; `Config/Tests/README.md` was checked and needed no change (it restates none of the affected facts). The older entries of this log were left as history; the job 6 entry carries superseded notes.

---

## 2026-11-21 - Job 6: re-baseline to Windows 49a2d59, iOS aligned with three Windows fixes

The owner's instruction: "Follow the latest Windows fixes." Branch `ios-parity-sync`, never `main`, no force-push, the Windows repository read-only, "Failing test first for each code change; beyond those, build and host-test fixes only." Step 0 re-baselined against the changed Windows repository ("Treat the current Windows code as the truth"), step 1 verified three Windows fixes and changed iOS only where it differed (each change test first, mutation-checked by its fixer, read by five independent reviewers, and mutation-checked again on the final tree by three independent testers), step 2 updated the documents. The changes were uncommitted in the working tree when this entry was written; they were committed afterwards (five commits: `8773287`, `8ef1251`, `bb58e0f`, `fc3a18e`, `e151655`) and pushed together (`eae0894..e151655`), and GitHub run 44953904172 on `e151655` succeeded (see "Verified on GitHub" below); the last CI-verified code state is `e151655`. The Windows repository was only read. The iOS HEAD at the start of the job was `eae0894` (the docs-only commit, `[skip ci]`, that recorded run 44856186199).

### Step 0: Windows b9902e6 -> bf6b8fc -> 49a2d59
- Windows HEAD is `49a2d59` ("1.3.3 - 2026-11-21", 2026-11-21 14:27 -0500), working tree clean. The owner's text called the third change "a new commit with the three items"; when the job started it was only an uncommitted working tree on `bf6b8fc` (the plans cite it so) and it was committed while the job ran: `edit_condition_dialog.py` is byte-identical to the working tree the plans used (sha256 starts with `dcd286916008adec`) and `elevation_text.py` is unchanged since `b9902e6` (`1839c0c2284b8229`). The documents cite it as `49a2d59`; `bf6b8fc` holds only items without an iOS counterpart and the datetime rule move.
- `bf6b8fc` (2026-11-20 14:36 -0500, "fix: cover sheet save, unreachable PDF shares, folder edits after Reload, compact 3D controls"): 39 files, 5933 insertions, 2223 deletions (19 production files, 16 test files, 2 documents, 2 ledgers): the cover sheet save, unreachable PDF shares (new `application/utils/path_probe.py`), folder edits after Reload (SQL collaboration), compact 3D controls, tower-crane docstring and dead-import removals, and the shared datetime and decimal text rules (new `domain/services/ost_text_values.py`, used by the serializer, the queued-save payloads and the Access importer). **No iOS counterpart** for the cover sheet, SQL collaboration, the path probe, the 3D controls (section cuts, edges toggle, control strip height) and the tower crane (searched in `Controllers`, `Core`, `Services`, `PlanView` and `Rendering`; the only hits are the `CoverSheetSelItemType` / `CoverSheetSelItemUID` reference columns that the import keeps, comments that say ODBC and the UNC handling of CAB member names, none of them a counterpart). Two outcome-level counterparts behave like Windows and need no change: an unreachable PDF is an absent PDF on iOS (`fileExistsAtPath:` in `PlanView.mm:211` and `CGPDFDocumentCreateWithURL` in `PDFCanvasView.mm:22` never throw, and no message bar exists) and the Cover Sheet bid date is stored as opaque text and never parsed.
- `49a2d59`: 20 files, 1634 insertions, 277 deletions: the three behaviour changes below (`edit_condition_dialog.py`; `condition_operations.py` with `update_condition_dto.py` (`MIN_ACCESS_LONG`), `project_write_service.py` and the two handlers for the messages), their five test files, `AGENTS.md` (:559-578) and `CHANGELOG.md` (:71-79), the two ledgers and the version bump 1.3.2 -> 1.3.3 (`README.md`, `installer/ostvisualizer.json`, `application_info.py`).
- **IMP-20 (1), the shared datetime rule (a six-part `Y M D h m s` text is kept, NULL when invalid): already matching.** `parse_ost_datetime` is `ost_visualizer/domain/services/ost_text_values.py:15-22` (it catches AttributeError, ValueError, TypeError and OverflowError) and the importer calls it at `import_operations.py:597` (the b9902e6 line `:608` is gone). The Windows function of `49a2d59` (Python 3.11.4, the version of the fixture header) gives the stored answer on all 3448 rows of `Config/Tests/Fixtures/import_datetime_oracle.txt` (0 differences, re-run in job 6); the plan also compared a Python transcription of the iOS `is_valid_datetime` (read from the C++, not the C++ run) with Windows on all 3448 rows, on the inputs of the new Windows tests and on 152 further edge inputs (0 differences; the C++ itself runs the 3448 rows in `ImportColumnTypes.Imp20_TheConversionMatchesTheWindowsFunctionOnEveryOracleValue`). 105 extra oracle rows were offered and not added to the fixture (the owner: "beyond those, build and host-test fixes only"). No iOS change except comment citations.
- The items of job 5 are untouched by `bf6b8fc` and `49a2d59` except the three items below: of the 38 non-document, non-ledger files of `b9902e6` 8 differ later (`update_condition_dto.py`, `condition_operations.py`, `import_operations.py`, `position_parser.py`, `edit_condition_dialog.py` and three test files) and 30 are byte-identical (compared file by file in job 6).
- Line map (Windows `b9902e6` -> `49a2d59`, each line re-read at `49a2d59`): `edit_condition_dialog.py` placeholder :386-389 -> :389-392, `_type_default_thickness` :1236-1239 -> :1250-1253, the elevation validation :1423-1447 -> :1437-1461 (the new refusal is :1444-1445), type change :1458-1463 -> :1474-1479, condition number :1464-1492 -> :1480-1508, thickness :1559 and :1589 -> :1575 and :1605, spacing :1624 -> :1640; `condition_operations.py` NULL RefNo guard :612 -> :626 (function :595-648 -> :609-662), MAX probe and overflow text :623-641 -> :637-655, `_allocate_condition_identities` :41-58 -> :42-66; `import_operations.py` :608 -> gone; `position_parser.py` :23-33 -> :21-31; `update_condition_dto.py` :5-9 -> :5-10 (`MAX_CONDITION_NUMBER` stays at :5, `MIN_ACCESS_LONG` is new at :6, `ConditionNumberOverflowError` :8 -> :9 and its docstring :9 -> :10).

### What changed in iOS and what already matched
| Item | Outcome | iOS change or pin |
|---|---|---|
| COND-ELEV-01 (the elevation dialog rule, "the 5'6 fix"; no new item id) | changed | Windows `edit_condition_dialog.py:72` (`_TEXT_AFTER_FOOT_MARK`), `:1437-1461`, refusal `:1444-1445`: after the shared parser accepts the text, the dialog refuses it when there is no `"` anywhere in it, a letter or digit follows a foot mark (' or U+2032) with or without a space, and the rest is not a lone x or X. iOS: new `ost_domain::elevation_text_needs_closing_inch_mark` (`ConditionFormRules.cpp:69`), called by `parse_elevation_z` (`:62`); same alert ("Invalid Value", `"<text>" is not a valid elevation. <hint>`); refused `5'6`, `5'6x`, `10'6`, `5'abc`, `-2'3`, `5<U+2032>6` (imperial and metric); accepted `5'x`, `5'X` (60), `-4'x` (-48), `5' 6"`, `5'6"` (66), `10'6 1/2"` (126.5); the loader and the Core parser are unchanged (a stored "Footing @T 5'6" still reads 60, top); no Objective-C change |
| COND-M08 (a stored condition type outside 0-3; decided, REPLACES "show Linear") | changed, status fixed -> fixed-ui-unverified | Windows `edit_condition_dialog.py` `_STYLE_ITEMS` :64-69, `_KNOWN_STYLE_TYPES` :70, `_load_condition` :839-847, `_sync_unknown_style_item` :970-978 and six tests (`EditConditionUnknownTypeTests`, `test_edit_condition_dialog.py:1432`): no crash, a disabled "Unknown (N)" entry selected in the style choice (after Linear / Area / Count / Attachment, removed when another condition loads), Area-like layout, saving without choosing a type keeps the stored type (a notes-only edit writes only the notes), choosing a real type saves that type with its defaults, with takeoffs the style choice stays disabled. iOS: Core `unknown_style_type`, `condition_style_choices`, `condition_style_label`, `editor_layout` (`ConditionChoices`), `condition_form_for_edit` (`ConditionStyleChange`); `editor_condition_type` and `styleLabels()` removed; Objective-C: `_unknownStyleType` set in `_normalizeLoadedCondition` (both load points), rows and parsing branch on `editor_layout`, the style sheet adds a disabled `UIAlertAction` "Unknown (N)", the Style row label comes from Core; tested with the types 7 and -1 in Core and on a SQLite row (the form of the loaded condition, a notes-only edit, the change set, the stored row; the screen itself never ran): only the notes are written |
| DLG-FINITE-01 (the allocator guard for NEW condition numbers; no new item id) | changed | Windows `condition_operations.py` `_allocate_condition_identities` :42-66 (guard and message :56-62): refuses before any write when the highest number of the bid plus the count of new conditions would pass 2147483647 (`Cannot add N condition(s): the new condition numbers would reach X, past 2147483647, the highest condition number.`, X = highest + N); `renumber_conditions` keeps temporaries above the highest number when they fit, else below both the lowest number and 1, refuses only below -2147483648. iOS: until M1 the only allocator was `ost_store::duplicate_condition` (since M1 (2026-11-24) `insert_condition` allocates condition numbers too) (it computed MAX(RefNo) + 1 with `column_int`: at 2147483647 the copy wrapped to -2147483648); Core `condition_numbers_overflow_message`, `refuse_new_condition_numbers`, `condition_duplicate_failed_issue`; the store reads MAX(RefNo) as 64 bit inside its transaction after the ownership check (`ProjectStore+Conditions.cpp:467-494`), refuses before any write (no row, no UID consumed) and returns the text through a new optional `std::string *error`; `ImportService duplicateCondition:inBid:error:` and `ViewController+Conditions.mm` show it in the existing "Duplicate Error" alert (title unchanged: iOS DBP-11 wording; Windows titles it "Duplicate Conditions"; decided by the owner 2026-11-21, job 7: the title stays); highest 2147483646 + 1 stores 2147483647, 2147483647 + 1 is refused with X = 2147483648, 2147483646 + 2 is refused (unreachable through the iOS UI, which duplicates one condition per request; pinned in Core and by sequential store calls, decided by the owner 2026-11-21, job 7); every row unchanged after a refusal |
| IMP-20 (1) | already matched | the shared datetime rule gives the stored answer on all 3448 fixture rows; comment citations updated, no test change |

Other iOS paths that allocate or shift condition numbers (the owner asked for the list): `update_condition` -> `shift_conflicting_ref_nos` and its in-memory twins in `ConditionChanges.hpp` and `ProjectData.hpp` (the user types the number; guarded in job 5), `parse_condition_number` (user input, capped at 2147483647), `import_insert_raw_row` (copies the stored RefNo of a `.ost` / `.osp`, allocates nothing), `shift_condition_ref_nos` (no production caller, no guard, creates no new number: left unchanged). iOS had no New Condition when this was written; since M1 (2026-11-24) it has one: `insert_condition` allocates its one condition number through `allocate_condition_identities` and refuses past 2147483647 like `duplicate_condition`, so condition numbers are allocated by `insert_condition` and `duplicate_condition`. iOS still has no paste or copy to another bid, no Duplicate-and-Reassign, no multi-condition duplicate and no Renumber Conditions, so the temporaries rule has no iOS counterpart. The code comments call the allocator guard COND-ALLOC-01: a label, not a parity item id.

### Possible Windows defects found while porting (port as is; the lists are in `PORTING_STATUS.md`, "Possible Windows defects", "New in job 6")
- Foot-mark rule (7): one ASCII `"` anywhere switches the rule off (`5'x"`, `5'6x"`, `5'abc"`, `5'x1/2"` save as 60, `10'6.3"` as 120, `6"5'7` as 60); the class is ASCII only (`5'<e acute>`, `5'_`, U+0663, U+FF16, U+017F, U+212A, CJK are accepted as 60); U+201D and U+2033 do not count as an inch mark; the lone-x exemption needs the x to be last and is decided per foot mark; the `\s*` is unreachable for a first foot mark; pre-existing: only ValueError is caught (a feet run beyond the float range is an uncaught OverflowError in the Qt slot, iOS refuses it with the normal message); consequence for existing data: a stored name such as "Footing @T 5'6" opens with `5'6` in the field and every dirty save of that condition is refused until the elevation is fixed (Windows validates only a dirty form, `_apply_changes` :1760-1765; iOS the same). **Updated 2026-11-21 (job 7):** the first of the seven (the stray `"`) is confirmed by the owner as a possible Windows defect, ported as is.
- COND-M08 (5): not ported, decided by the owner 2026-11-21 (job 7): Windows resets a stored quantity that the option list of the type does not offer to "(none)" on every save (:897-898, :984-990, :1658-1664; for an unknown type the list is the Count list, so a type-7 condition with calc 11 / uom 5 saves `{'calc_type1': 0, 'uom1': -1, 'notes': ...}` on Windows while iOS writes only the notes; a possible Windows defect, classified by the owner on 2026-11-21 (job 7) as silent data loss, it also hits unknown types; job 6 called it a "wrong-number risk"; executed headless); Windows keeps the disabled "Unknown (N)" item after a Save (ported as is); picking a real style carries nothing and writes the Spacing (generic rule); a notes-only edit of an Area-like condition with a negative stored rise or run writes abs() (`:1608`, `:1620`; the `.mm` half is not host-testable); the tower-crane note warnings are not ported.
- Allocator (4): PWD-1 (low) `renumber_conditions` raises the overflow error inside a `try` whose `except Exception` re-raises only when `_record_caught_mutation_error` is true (`condition_operations.py:802-808`; on the Access path that is a pyodbc.Error inside a transaction only, `infrastructure/mdb/mdb_writer.py:216-219`, while the SQL-Server writer returns true in every case, `infrastructure/sql/writer.py:1199-1203`, and so re-raises: that path was not checked further), so on the Access path the handler shows the generic "Failed to renumber conditions" and the new text is never shown (no iOS counterpart); PWD-2 only the Access path carries `user_message` (the SQL-Server paths were not checked); PWD-3 the docstring `update_condition_dto.py:10` still says "A renumber would shift ..."; PWD-4 a plain failed Duplicate without a message shows nothing on Windows, iOS keeps its alert.
- The job-5 owner note a is overtaken for `5'6` (Windows fixed it); the 18 records of job 5 keep their classification (the files behind them are byte-identical at `49a2d59` except `import_operations.py`, `condition_operations.py` and `edit_condition_dialog.py`).

### Decisions superseded
- COND-M08: the decision of 2026-11-16 (option a, an unsupported stored type shows Linear like Windows; a Save rewrites the type) and the job-5 note "the Windows result for the thickness is unverified" are replaced by the decision above (the owner's instruction: follow the Windows fix). Removed: `editor_condition_type`, `styleLabels()` and the tests `CondM08_UnsupportedType.TheEditorShowsLinear`, `CondM08_UnsupportedType.ASaveRewritesTheTypeLikeAStyleChange` and `CondM08_UnsupportedType.ASaveRewritesTheTypeAndKeepsTheSpacingInAMetricBid`.
- Job-5 owner notes: a (Windows accepts `5'6` as 60 inches) resolved for `5'6` (`5'x` stays accepted), e (COND-M08) resolved, g (`duplicate_condition` at the limit, "Windows is unguarded too") resolved for `duplicate_condition` (`shift_condition_ref_nos` stays unguarded and unused).
- Old statements corrected: "Windows accepts `5'6` and `10'6`", "COND-M08 is unverified on Windows", "`duplicate_condition` still computes `COALESCE(MAX(RefNo),0)+1` and reads it with `column_int` ... Windows is unguarded too".

### Status after the job
- 220 records: 172 fixed, 27 fixed-ui-unverified, 16 wont-fix, 0 blocked-needs-decision, 1 cannot-reproduce, 4 no-longer-divergent; 0 open (199 ported). Before: 173 / 26 / 16 / 0 / 1 / 4. Move: COND-M08 fixed -> fixed-ui-unverified (new Objective-C wiring that never ran; Core host-tested). COND-ELEV-01 and DLG-FINITE-01 stay fixed-ui-unverified. Dispositions unchanged (199 fix, 16 wont-fix, 4 no-longer-divergent, 1 cannot-reproduce). No new item ids. The outcome of the 44 decisions of 2026-11-16 is now 24 fixed, 6 fixed-ui-unverified, 13 wont-fix, 1 no-longer-divergent.

### Tests
- Host tests: 1720 -> 1760 (1729 -> 1769 with `-DOST_TEST_BOOLEAN=ON`): +40 (+40). Per area (before -> now): Conditions 211 -> 251; unchanged Browser 67, Export 108 (114 with Manifold), Formatting 74, Geometry 173, Harness 10, Import 307, Meshing 107 (110 with Manifold), Parsers 120, Persistence 308, Quantities 134, Settings 101. 1760 = 1750 behaviour tests + 10 harness self-tests; counted from the `TEST(` macros (1770 including the 10 Manifold-only tests; with Manifold one Meshing test is skipped). All pass on MSVC and on clang with FMA, with and without Manifold: first in the runs of the combined tree before the independent review, and again in the final full runs of the finished tree (see "Final full host runs" below; the numbers are the same).
- New: `Conditions/test_condition_elevation_foot_mark.cpp` (suite `CondElev02_ClosingInchMark`, 14 tests, one 189-row table computed with the real Windows regex and `elevation_text_inches`); `CondAlloc01_NewNumbers` (3) and `CondAlloc01_DuplicateFailed` (1) in `test_condition_form.cpp`, `CondAlloc01_DuplicateLimit` (10) in `test_condition_duplicate.cpp`; `CondM08_UnknownStyle` (15: 5 in `test_condition_choices.cpp`, 8 in `test_style_change.cpp`, 2 in `test_condition_update.cpp` on a real SQLite row where the Type column stays the integer 7 / -1); `snapshot_all` in `ConditionsTestSupport.hpp` (every row of every table, used to prove that a refusal changes nothing).
- Removed: the three `CondM08_UnsupportedType.*` tests. Changed, name kept: `CondElev01_Validation.AnAcceptedElevationReloadsToTheValueTheDialogSaved` (row `5'6` removed, 44 -> 40 checked rows) and `CondElev01_Elevation.TheTextGivesZAndNanIsRefused` (`10'6` is refused now, `10'6"` gives 126.0); comment-only edits in `test_condition_elevation.cpp` (the dialog accepts 90 of the 261 names, was 93) and `Parsers/test_elevation_text_value.cpp` (the shared parser still gives `5'6` = 60). No test was renamed.
- Red runs (test first): elevation rule `-Filter CondElev02` against the unchanged code: 12 tests, 4 passed (pins) and 8 failed (every failing check was a "refused?" check, no "accepted?" check failed), then the stubbed free function 1 test 0 passed, then 13 of 13; allocator: 5 tests 0 passed against the unchanged store (a duplicate at 2147483647 returned "21" and stored RefNo -2147483648), then 14 tests 8 passed 6 failed against a signature-only stub; COND-M08: Conditions with the old behaviour behind the new API, 253 tests 242 passed 11 failed. Green: Conditions 251 of 251 on MSVC and clang, Persistence 308 of 308.
- Oracle data: the foot-mark table from the real Windows regex and `elevation_text_inches`; the COND-M08 field sets from the real Windows dialog run headless (types 7 and -1, imperial and metric, plain and rich rows); the allocator expectations from the real Windows function run in memory with a stub cursor. `check_objc` (hand-written stubs, not the real SDK): 27 of 27 files, 0 errors, 4 stub warnings (unchanged); the compile against the real SDK came afterwards on CI (see "Verified on GitHub" below). The line-ending check is clean and the Windows repository status stayed empty.
- Final full host runs on the finished tree (after the review fix-ups, the citation edits and the mutation gap closures below): MSVC 1760 of 1760; MSVC with Manifold (`-DOST_TEST_BOOLEAN=ON`) 1769 of 1769; zig clang (FMA, `-ffp-contract=on`) 1760 of 1760; clang with Manifold 1769 of 1769. The per-area counts are the ones above, unchanged (Conditions 251). The Objective-C syntax check against the hand-written stubs: files=27 ok=27 failed=0 errors=0 warnings=4 (the unchanged baseline). The line-ending check printed OK 0 and the Windows repository status was empty at `49a2d59`. The earlier runs of the combined tree before the independent review gave the same numbers and stay true as the record of that moment (between them the fix-up pass ran only Conditions, 251 of 251 on MSVC and clang, and Parsers 120 and Formatting 74 on MSVC).

### Independent review and mutation checks
- Five independent read-only reviewers: the elevation rule (Core and tests), the allocator (Core, store, tests), COND-M08 Core, COND-M08 Objective-C wiring (read as compiler and crash hunter), requirements coverage and tree hygiene. 0 behaviour defects. Findings, all fixed as tests or comments: two overflow rows of the new elevation table that could not detect a lost overflow refusal (the rule refused them first), stale Windows line citations (`b9902e6` numbers next to `49a2d59` ones), comments that cited scratch files, an over-claiming COND-M08 characterisation test (`LinearOnlyFieldsThatEqualTheStoredOnesAreNotWritten` asserts a field set Windows does not produce in an unreachable state: kept as an iOS characterisation), the SQLite notes-only test lacking the metric row. Findings not changed: `shift_condition_ref_nos` is public and unguarded with no production caller (info); the iPad popover risk and the grey detail text of a reused Style cell (pre-existing, device only) [Updated 2026-11-24 (job 8, M1): S0 (54ff58e) added a popoverPresentationController anchor to each of the seven pickers; the iPad behaviour is device check M1-01, not run.]; the quantity reset of Windows (owner decision; decided by the owner 2026-11-21, job 7: not ported, a possible Windows defect, silent data loss).
- Reviewer re-derivations: a line-by-line Python translation of the C++ foot-mark loop against the verbatim Windows regex on 14,900,788 strings of length 0 to 5 plus 3,000,000 random strings of length 3 to 14 (0 differences; the compiled C++ did not run on that corpus) and on all 189 table rows (0 mismatches; the host test runs them through the compiled C++); the character tables over all 1,114,112 code points; a Python model of `refuse_new_condition_numbers` against the real Windows function over 15 values of the highest number (11 listed entries, one of them the range 2147483644 to 2147483648) and 4 counts (0 differences in fits, X and stored numbers); the Windows dialog run headless for the types 7, -1, 4, 99, INT_MAX and INT_MIN (the pick sets equal the C++ expected sets except the iOS-only Connect field).
- Mutation checks by the three fixers (temporary edits of the real tree restored byte-exact with a sha256 check, or scratch copies): elevation rule 26 mutants of `ConditionFormRules.cpp` (M01 to M26), 25 killed and 1 equivalent (the rule fed the unstripped text: identical on 579,195 short texts over a 14-character alphabet; the mutant "class without A-Z" survived the first 13 tests and a 14th test closed it); allocator 9 mutants run and killed (`<=` against `<`, singular and plural swapped, guard dropped, `column_int64` against `column_int`, first row instead of MAX, column check dropped, error not cleared, error not set, guard before the ownership check) and 1 equivalent by reasoning, not run (`bind_int64` against `bind_int`: the stored number never passes INT_MAX once the guard passed); COND-M08 14 mutants of Core, all killed in the end (two survived the first tests and were killed after `backout = true` was stored in one test and `EditingTheAreaControlsOfAnUnknownTypeSavesLikeAnArea` was written). 49 mutants run, 48 killed, 1 equivalent. The fix-up pass after the review added 4 mutants in a scratch copy (restored and verified): removing both overflow guards of the elevation parse (`feet_digits_to_inches` refusing infinity and `parse_elevation_z` refusing a non-finite value) is killed by 3 tests, among them the reworked rows of `CondElev02_ClosingInchMark.ForeignMarksAndMarksWithoutReadableFeetStayRefused`; each guard alone is hidden by the other (the first alone survives, 251 of 251 green; the second alone is killed only by `CondElev01_Validation.AnInfiniteElevationIsRefused`), so the rows pin the combined refusal; a metric-only error in `condition_changes_for_save` is killed by the new metric iteration of `CondM08_UnknownStyle.ANotesOnlySaveWritesOnlyTheNotesColumn` and by 3 Core tests (with the old imperial-only shape the SQLite test would not have seen it): 3 killed, 1 survived because of the redundancy. The independent mutation re-check of the final tree and the final full host runs, made after the review's fix-up pass, are recorded in the next two bullets and under "Tests" above (the fix-up pass itself ran Conditions on MSVC and clang, 251 of 251, and Parsers 120 of 120 and Formatting 74 of 74 on MSVC; it added no test).
- Independent mutation re-check of the final tree, made after the review's fix-up pass: three independent testers mutated the final production code in scratch copies (byte-write mutate and restore; the Conditions area, filtered or full; nothing in the repository was touched): 100 mutants including 2 controls. The fixers' own lists above (26 + 9 + 14 = 49 mutants) are not part of the 100. Elevation rule: 41 mutants, 37 killed, 4 equivalent (R20 the rule fed the unstripped text, N23 the order of the two refusals in the same `||` chain, N32 the exemption's `return false` instead of `continue`, N28 a control that splits the expression into identical branches). Condition-number guard: 30 mutants, 24 killed, 3 judged equivalent (N10 `count == 1` -> `count < 2`, which differs only for a count of zero: judged equivalent by the tester and closed below by a line for a count of zero; N16 the refusal commits instead of rolling back, the transaction is empty at that point; N19 the TypeNull check removed, a NULL reads as 0) and 3 survived (N14 the refusal raised only after the INSERT has run, a real gap; N27 a control that weakens `snapshot_all` and tampers with another table on refusal, which survives by design: it proves that the all-tables snapshot is load-bearing; N29 the error branch of a failing MAX read ignored, not testable). COND-M08: 29 mutants, 27 killed, 1 equivalent (M13 `condition_form_for_edit` not normalising Trim and Curved for an unknown type: the Area-like save path never reads them) and 1 survived (M20 a stored type far outside 0..3 (4, 99, INT_MAX, INT_MIN) treated as a type change on the save path, a real gap). As run: 88 killed, 8 equivalent or judged equivalent and 4 survived, of 100.
- The three real gaps (N14, N10, M20) were missed by the fixers' lists, so they are one more finding of the independent review. They were closed by assertions inside existing tests: no test was added and the totals did not change. N14: a third block "a failing INSERT at the limit" in `CondAlloc01_DuplicateLimit.AnUnknownOrForeignConditionAtTheLimitIsTheGenericFailure` (at the limit, with an INSERT that would fail, the caller still gets the overflow text and the data is unchanged). N10: a count-of-zero line (plural, "Cannot add 0 conditions: ...") in `CondAlloc01_NewNumbers.TheMessageIsTheWindowsTextWithSingularAndPlural`. M20: the stored types 4, 99, INT_MAX and INT_MIN added to the loop of `CondM08_UnknownStyle.ANotesOnlyEditOfAConditionWithManyStoredValuesWritesOnlyTheNotes`. Each closure was confirmed in a fresh scratch copy: the unmutated Conditions area 251 of 251; the mutant N14 fails 1 of the 14 `CondAlloc01` tests, N10 fails 1 of the 14, M20 fails 1 of the 251; the scratch copy was verified identical to the tree afterwards. After the closures 91 of the 100 mutants are killed, 7 are equivalent (R20, N23, N32, N28, N16, N19, M13) and 2 are not killable (N27, the control that survives by design, and N29, not testable). The Objective-C(++) wiring cannot be mutation-tested on the host: it has never run on a device and compiled only against hand-written stubs on the authoring machine (CI run 44953904172 compiled and linked it against the real SDK afterwards: see "Verified on GitHub").

### Owner notes (details in `PORTING_STATUS.md`, "Still open")
- Resolved: a (for `5'6`), e (COND-M08), g (for `duplicate_condition`). New: the quantity reset of Windows (not ported, owner decision; **Superseded / updated 2026-11-21 (job 7):** CLOSED, decided by the owner: not ported, a possible Windows defect, silent data loss, it also hits unknown types; job 6 called it a "wrong-number risk on save"), stored names such as "Footing @T 5'6" now fail every dirty save until the elevation is fixed (Windows parity), the iPad popover risk of the Edit Condition pickers (pre-existing, device only) [Updated 2026-11-24 (job 8, M1): S0 (54ff58e) added a popoverPresentationController anchor to each of the seven pickers; the iPad behaviour is device check M1-01, not run.], the 105 optional datetime fixture rows (offered, not added), and the Windows tree moved while the job ran (the plans were written against the uncommitted working tree on `bf6b8fc` and re-verified against `49a2d59`). Note j (Windows bookkeeping): `AGENTS.md:559-578` and `CHANGELOG.md:71-79` of `49a2d59` state the intended behaviour for the three items; the iOS documents may cite them.

### What the user must still check on a device (DEV-09 to DEV-11, continuing DEV-01 to DEV-08)
- DEV-01 to DEV-08 (the device-bug fixes of 2026-11-20 and job 5): open, never run on a device. DEV-09 to DEV-11 are new and open: **Updated 2026-11-21 (job 7; history): the owner's table of DEV-01 to DEV-11 came back blank; all eleven stayed open (entry "2026-11-21 - Job 7" above).** **Updated 2026-11-21 (job 8): DEV-01 to DEV-11 are all PASS (the owner, the owner's iPhone, the IPA of run 44953904172; entry "2026-11-21 - Job 8 step 0" above).**
- DEV-09 (COND-M08): a bid whose condition has a stored Type outside 0-3 (for example 7, and -1; how the file reaches the device was not checked): Edit Condition opens without a crash; the Style row reads "Unknown (7)" ("Unknown (-1)"); the rows are Area-like (Dimensions Thickness / Rise / Run; Appearance without Shape; the Advanced rows of an Area); tap Style: Linear, Area, Count, Attachment and a greyed, untappable "Unknown (N)" after Attachment (iPad: see M1-01; at the time of job 6 the iPad had no popover anchor and this was an iPhone check [Updated 2026-11-24 (job 8, M1): S0 (54ff58e) added a popoverPresentationController anchor to each of the seven pickers; the iPad behaviour is device check M1-01, not run.]); a notes-only Save writes only the notes (compare the Type column and every other column of the row on a desktop copy); picking a real style saves that type with its defaults; Previous / Next from a condition that still has an unknown type (a second one, if the first was changed above) to a known one removes the entry and back to an unknown one shows it; with takeoffs the Style row is greyed and the type is kept; Cancel right after opening does not ask "Unsaved Changes".
- DEV-10 (COND-ELEV-01): `5'6`, `5'6x`, `10'6`, `5'abc`, `-2'3` are refused on Save with `"<text>" is not a valid elevation.` plus the hint of the bid (imperial and metric); `5'x`, `5'X`, `-4'x`, `5' 6"`, `5'6"`, `10'6 1/2"` are accepted; a condition whose stored name ends in a feet-digit suffix such as "Footing @T 5'6" opens with `5'6` in the field, reads 60 in the 3D view (top) and any other edit of it is refused on Save until the elevation is fixed (Windows parity).
- DEV-11 (DLG-FINITE-01, duplicate overflow alert): in a bid with at least two conditions, set the Cond. No. of one condition (A) to 2147483647 and Save (accepted) and note the number of conditions; long-press any condition of that bid > Duplicate: the "Duplicate Error" alert reads `Cannot add 1 condition: the new condition numbers would reach 2147483648, past 2147483647, the highest condition number.` in full; tap OK: nothing was added, no new condition is selected, mode and placement are unchanged, and reopening the bid shows the same rows; set it to 2147483646 and Save, Duplicate: the copy appears with Cond. No. 2147483647 (not a negative number), Duplicate again: the same alert, no second copy; in another bid Duplicate works without an alert.

### Verified on GitHub (run 44953904172, success)
- The five commits of this job on branch `ios-parity-sync` (never `main`, no force-push), pushed together as `eae0894..e151655`: `8773287` fix(conditions): the Edit Condition dialog refuses a foot mark followed by a digit or letter (the elevation rule, with its 14 + 2 tests); `8ef1251` fix(conditions): refuse a new condition number past 2147483647 when duplicating (the allocator guard); `bb58e0f` fix(conditions): COND-M08, a stored condition type outside 0-3 is kept (disabled "Unknown (N)" entry); `fc3a18e` docs(comments): cite the Windows `49a2d59` line numbers and the moved datetime rule (comment-only); `e151655` docs: job 6, re-baseline to Windows `49a2d59`, COND-M08 decided, the "5'6" rule, the allocator guard (the ten documents). The intermediate trees were verified on their own before the push (exported with `git archive` into scratch copies): `8773287` Conditions 225 of 225 and Parsers 120 of 120; `8ef1251` Conditions 239 of 239 and Persistence 308 of 308; the final tree is the one of the full runs (Conditions 251).
- GitHub Actions "Build IPA" (job `build-ipa`), run 44953904172: event push of branch `ios-parity-sync`, head commit `e151655`, created 2026-11-21 21:53:57 UTC, finished 22:00:42 UTC (6 min 45 s), conclusion success. It passed on the first run; no fix was needed. The last run before it was 44856186199 on `df456a2` (entry "Job 5" below).
- Steps: host unit tests (ctest) 12 of 12 areas passed (the CI build uses the Manifold stub, the configuration of the local 1760-test runs; the Manifold-only tests of the 1769-test runs were local only; the CI step took 87.5 s of test time), libmanifold arm64 check, plist lint, bgfx libraries restored from the cache (the bgfx build steps were skipped), minos check, XcodeGen with the `-Os` and 16.0 readback, `xcodebuild` Release iphoneos unsigned BUILD SUCCEEDED against the real iPhoneOS 18.5 SDK, app bundle check, `ldid` fake-sign, entitlements check, IPA packaging and upload, all green.
- Warnings: the first-party warnings are the same set as in run 44856186199 (9 distinct: 6 `-Wundeclared-selector` (`PlanView.mm:180` and `:186`, `ViewController.mm:311-313`, `EditConditionViewController+TableView.mm:158`), 1 `-Wprotocol` (`EditConditionViewController.mm:62`), 2 `-Wobjc-protocol-method-implementation` (`EditConditionViewController+TableView.mm:44` and `:76`)). Compared by file and message nothing was added and nothing removed; only the three warnings of `EditConditionViewController+TableView.mm` moved, from `:154`, `:43` and `:75` to `:158`, `:44` and `:76`, because this job edited that file, so the Objective-C(++) wiring of this job added no first-party warning. The same 88 distinct third-party warnings (`sqlite3.c` and others), the `Info.plist` notices, the `ld: warning: ignoring duplicate libraries: '-lc++'` notice and the Node.js 20 deprecation annotation; 88 compile units.
- Artifact `OST-Visualizer-ipa`, downloaded and parsed locally with the Python Mach-O and code-signature parser (nothing from it was run): `OST-Visualizer.ipa` 1,970,032 bytes (sha256 starts `2fdd7e2d86a655bb`), bundle id `com.fabian.ostvisualizer`, executable `OST Visualizer` 5,140,192 bytes (sha256 starts `0bbc32e84127220b`; the executable of run 44856186199 had 5,120,016 bytes, sha256 starts `ada7d0fa602ee3c1`), `MinimumOSVersion` 16.0, thin arm64 only, SDK iphoneos18.5, Xcode 1640, ad-hoc `ldid` signature with 1239 code page hashes in each of the two CodeDirectories (SHA-1 and SHA-256), all recomputed and matching, entitlements only `get-task-allowed`, no memory entitlement, no `*.sc` shader sources: all checks passed. The executable contains the new code of this job: the strings "Unknown (" and "the new condition numbers would reach" occur once each (0 in the executable of run 44856186199 and in all earlier ones); the other new texts ("Cannot add ...", ", the highest condition number.", "Failed to duplicate the condition.") share identical literals that existed before, so only those two strings prove the new code by their presence.
- What the run shows: the code of this job compiles and links against the real iPhoneOS SDK and the host tests pass 12 of 12 areas on AppleClang arm64. What it does not show: that the new Objective-C(++) code is correct at runtime (it only shows that it compiles and links with the Core that the host tests cover; the `EditConditionViewController` (+Pickers, +TableView, `_Internal.h`), `EditConditionHelpers`, `ImportService` and `ViewController+Conditions` wiring has never run), anything on a device or a simulator, and the Manifold-only tests (run locally only, on MSVC and clang, all pass). The docs-only commit that records this run carries `[skip ci]` and has no run of its own: the last CI-verified code state is `e151655`.

### Not verified / still open
- The Objective-C(++) wiring of job 6 (`EditConditionViewController` (+Pickers, +TableView, `_Internal.h`), `EditConditionHelpers`, `ImportService`, `ViewController+Conditions`) was syntax-checked against hand-written stubs (27 of 27 files, 0 errors, 4 stub warnings) and compiles and links against the real SDK (run 44953904172, section above), but it has never run (no device, no simulator). Not seen: a disabled `UIAlertAction` greyed and untappable in an action sheet on iOS 16 and later; the current style is not marked inside the sheet (a UI idiom difference from the Windows combo box); row counts against built rows at runtime; cell reuse colours; the long Duplicate text on a phone; the `abs()` of a negative stored rise or run on a notes-only edit of an Area-like layout (the `.mm` parse with `absolute:YES`).
- iPad (pre-existing, device only): the pickers of the Edit Condition screen are action sheets without a popover anchor and the project targets iPad: tapping Style on an iPad would throw (read, not run; run DEV-09 on an iPhone). [Updated 2026-11-24 (job 8, M1): S0 (54ff58e) added a popoverPresentationController anchor to each of the seven pickers; the iPad behaviour is device check M1-01, not run.]
- How a type-7 condition is treated by the Conditions list, quantities, 2D and 3D was only read (a reviewer audited every use of the condition type; no crash site found). A Type stored above INT_MAX reads truncated by `sqlite3_column_int` (out of range, not tested).
- Windows facts: the Windows tests cited were read, not run (the real-Access tests need Access); values come from Windows functions run in memory read-only and from a headless run of the real dialog by a reviewer; whether the SQL-Server paths guard the allocator was not checked; older iOS files may hold -2147483648 (a wrapped duplicate) or 2147483648 (an update shift) and the guard does not repair them (Windows has no repair either); the paste, copy-to-bid and Renumber Conditions paths have no iOS counterpart and were not run (the New Condition path has one since M1 (2026-11-24), not run against Windows either).
- The Manifold-guarded tests ran locally (1769) and not on CI (stub; also not in run 44953904172).

### Documents
- Updated in this job: `PORTING_STATUS.md` and `.json`, this log, `PORTING_BLOCKERS.md`, `PORTING_PLAN.md`, `PORTING_MAP.md`, `PARITY_MAP.md`, `PARITY_DIVERGENCES.json`, `Config/Tests/README.md` and `BUILD.md`. The older entries of this log were left as history; the entry of 2026-11-20 carries a superseded note.

---

## 2026-11-20 - Job 5: re-baseline to Windows b9902e6, iOS aligned with the fixed Windows behaviour

The owner's instruction: "Follow the fixed Windows behavior and answer the last open decisions." Step 0 re-baselined the documents against the changed Windows repository, step 1 verified each Windows fix and changed iOS only where it differed (each change test first, independently reviewed, mutation-checked in scratch copies), step 2 kept COND-FOLDER-01, IMP-20 (2) and (3), EXP-17, EXP-13 and everything already wont-fix, step 3 updated the documents. The changes were uncommitted in the working tree when this entry was written; they were committed afterwards (four commits: `d07abe1`, `31dd319`, `37fb424`, `df456a2`) and pushed, and GitHub run 44856186199 on `df456a2` succeeded (see "Verified on GitHub" below). The Windows repository was only read.

**Superseded / updated 2026-11-21 (job 6):** this entry records what was true at the end of job 5 (Windows `b9902e6`, 220 records with 173 fixed and 26 fixed-ui-unverified, 1720 tests). Job 6 changed these statements: COND-M08 is decided and changed (a stored unsupported type keeps its type and the editor shows a disabled "Unknown (N)" entry; the Windows result is no longer unverified; the three `CondM08_UnsupportedType.*` tests were removed (all three are named in the job 6 entry above; one of them is named below, in the list of renames); status fixed -> fixed-ui-unverified, so the counts are now 172 / 27); the owner notes a (`5'6`), e (COND-M08) and g (`duplicate_condition` at the limit) are resolved; the elevation dialog now refuses `5'6` and `10'6` like Windows `49a2d59`; `duplicate_condition` is guarded. The Windows `file:line` of this entry use the `b9902e6` numbering: the lines of COND-STYLE-02, COND-ELEV-01, DLG-FINITE-01, COND-UPD-02 and IMP-20 (1) moved and are re-cited in the job 6 entry; the lines in the unchanged Windows files still hold.

### Step 0: Windows b9902e6 against 6d4786f
- Windows HEAD is `b9902e6` (2026-11-19 22:23 -0500, "fix: iOS-port defects in condition editing, layer visibility, meshes and import"), exactly one commit after `6d4786f`, the reference of the entries below; working tree clean. `git diff 6d4786f b9902e6`: 42 files, 6109 insertions, 2376 deletions: 18 production `.py` files, 20 test files (17 modified, 3 new), `AGENTS.md` (+42 lines; the bullets at 517-558 state the intended behaviour), `CHANGELOG.md` (+30 lines) and the two quality ledgers (`tests/quality_inventory.json` 600 -> 603 modules, +66 methods; `tests/quality_review.json` bookkeeping only).
- The production files and the iOS items they touch: `update_condition_dto.py`, `update_condition_use_case.py` and `condition_operations.py` (condition number cap, NULL RefNo guard: DLG-FINITE-01, COND-UPD-02); `domain/entities/layer.py`, `project_data_service.py`, `layer_operations.py` and `ui_event_coordinator.py` (shared template rows on Hide All / Show All: LP-24, LP-22); `elevation_text.py` and `position_parser.py` (one elevation parser: COND-ELEV-01); `edit_condition_dialog.py` (COND-STYLE-02, COND-ELEV-01, DLG-FINITE-01); `hierarchy_reader.py` (DBP-05); `import_operations.py` (IMP-20 (1)); `osp_importer.py` (IMP-12); `annotation_operations.py` (IMP-20 (2b), log only); `boolean_operations.py` (EXP-13, EXP-M02); `base_exporter.py` (EXP-12); `obj_exporter.py` (EXP-16); `takeoff_renderer.py` (RPV-27 (b)).
- Behaviour changes outside the items the owner listed: the condition-number cap 2147483647 with exact message strings, the Image-layer pages rule of Hide All, the hint of the "nan" elevation message and the metric placeholder, and the annotation latin-1 warning (log only). `position_parser.py` now delegates to `elevation_text.py`; its decision table is unchanged for every input.
- References that stay at `6d4786f` (history, not bumped): the statements about the tree at `6d4786f` in the older entries of this log, and the code comments "Windows (reference 6d4786f)" in `TakeoffSelection.hpp`, `test_takeoff_selection.cpp`, `test_scene_rendering.cpp`, `test_camera_framing.cpp`, `test_raw_integrity.cpp` and `Fixtures/import_validation_oracle.txt`: the Windows files behind them are not among the 42 changed files, so they stay valid (inferred from the file list). The oracle headers keep `dceb47d` as the origin of the data and now say that it was re-verified against `b9902e6` (see Tests).
- Line numbers: `b9902e6` changed 18 production files; pre-existing line numbers moved in 17 of them (all except `import_operations.py`, where one line changed in place). The Windows `file:line` of this entry were re-read at `b9902e6`; those of the older entries keep the `6d4786f` numbering unless they say otherwise.

### The 18 "possible Windows defects" after b9902e6
- Fixed on Windows in `b9902e6` (12): DBP-05 (`hierarchy_reader.py:126-130`), EXP-12 (`base_exporter.py:15`, `:200`), EXP-16 (`obj_exporter.py:9-10`, `:50`, `:74`), IMP-20 (1) (`import_operations.py:608`), IMP-12 (`osp_importer.py:428-430`), COND-UPD-02 (`condition_operations.py:612`), COND-STYLE-02 (a) and (b) (`edit_condition_dialog.py:1236-1239`, `:1458-1463`, `:1559`, `:1589`, `:1624`), COND-ELEV-01 (`elevation_text.py:131-144`), LP-24 (`layer.py:89-94`, `layer_operations.py:259-371`, `project_data_service.py:665-700`, `ui_event_coordinator.py:6661-6754`), RPV-27 (b) (`takeoff_renderer.py:385-416`), LP-22 (`project_data_service.py:675-700`).
- Changed differently on Windows, decided on iOS (2): EXP-13 and EXP-M02 (`boolean_operations.py:37-111`, helpers :37-67 and `apply_boolean_operations` :70-111: a bounding-box overlap rule, not a `boolean_applied` flag; uncut positives keep the generator winding, cut ones are still reversed; the per-shape winding split of EXP-17 remains). No longer a defect (1): COND-PLACE-01 note 2 (a consequence of the LP-22 fix). Unchanged on Windows and kept (2): COND-FOLDER-01 and EXP-17. Log message only (1): IMP-20 (2b) (`annotation_operations.py:178-186`: one warning naming the encoding and the character, the text is still not saved). 12 + 2 + 1 + 2 + 1 = 18; the 18 records live in 16 items. Still possible Windows defects: EXP-13 / EXP-M02 and EXP-17 (windings of one OBJ), COND-FOLDER-01, IMP-20 (2b), and the new one below.
- New, not among the 18: Windows accepts the elevation `5'6` and `5'x` as 60 inches and drops the rest silently, reads `10'6` as 120 inches and refuses `5' 1/2"` while accepting `1/2"` (`elevation_text.py:7`, `:131-144`). iOS ports it as is (parity).
- Old statements corrected: "Windows flips EVERY positive when the export holds a negative" and "one Windows OBJ mixes both windings" (the b9902e6 rule is above), "Windows accepts a condition number up to 64 bits" (it caps at 2147483647), "Windows would raise on a NULL RefNo", "Windows disagrees with itself on a stored increment of 0", "Windows keeps control characters", "Windows writes the name raw in the OBJ comment", "iOS treats the Image layer like any other layer".

### What changed in iOS and what already matched
| Item | Outcome | iOS change or pin |
|---|---|---|
| COND-STYLE-02 | changed | `condition_to_save` saves Spacing and the Linear / Area thickness as the fields show them, also when equal to the stored value; only the Count / Attachment thickness (100 mm and 0 metric, 4.0 and 0.0 imperial) and the backout come from the table; new `condition_changes_for_save` marks Spacing, Thickness and Backout on every type change (literal write parity, observable only for a stored NULL column). The 2026-11-16 decision (a) and the 2026-11-19 metric deviation are replaced. COND-M08 (a stored unsupported type) is unverified on Windows |
| COND-ELEV-01 | changed | new `elevation_text_inches` (Value / NotAnElevation / Raises); `extract_z_value_from_name` delegates to it; `parse_elevation_z` refuses a bare number, mm, mixed units, `5'` alone and a zero denominator with Windows' message and hint; metric placeholder `e.g. 3.2 m` |
| DLG-FINITE-01 (condition number) | changed | cap 2147483647 with Windows' range message; `update_condition` probes `MAX(RefNo)` and rolls the whole save back on an overflow, returning Windows' text through an optional `std::string *error`; Obj-C alert "Save Failed". Status fixed -> fixed-ui-unverified |
| LP-24 (a) | changed | `is_shared_template_layer`, `plan_bulk_layer_visibility` (NoOwnLayers / AlreadyThere / Write); `ost_store::set_layers_visibility` writes only rows of the bid; memory, sheet and reload agree; `layers_to_change_for_bulk_visibility` removed |
| COND-PLACE-01 note 1 | changed | Image-layer exemption on the single toggle only (like Windows); `is_image_layer_uid`; `ost_data::placement_tap_accepted(ProjectData, uid)` guards the placement sink, the floating button and a new optional delegate query `planView:canPlaceWithCondition:` asked at the start of a tap or pan |
| EXP-12 | changed | `sanitize_material_name` writes one `_` per U+0000-U+001F and U+007F; the oracle table has no control character (0 of 569 rows) and is unchanged |
| COND-UPD-02, LP-22, DBP-05, EXP-16, IMP-12, IMP-20 (1), RPV-27 (b), COND-PLACE-01 note 2 | already matched | pins added (`CondUpd02_NullRefNo.*`, `Lp22_HideAllMemory.*`, `Lp24_HideAllAgreement.*`, `Dbp05_TakeoffIncrementsZero.AStoredZeroTurnsSnappingOff`, `ObjWriter.Exp16_*`, `Imp12_NonConflicting.*`, `ImportColumnTypes.Imp20_*`, `MarkerAnchor.FollowsTheDisplayedShapeOnEveryRotationAndFlip`, `CondPlace01_LayerlessCondition.*`); stale comments corrected; the 176 X rows of `Fixtures/import_datetime_oracle.txt` became N after the current Windows function was run read-only on all 3448 rows |
| Winding (EXP-13, EXP-M02, GEO-15, EXP-17, MSH-21) | no code change | iOS keeps every mesh outward-facing (decided); nothing in iOS consumes or inverts the old flip (no culling, two-sided lighting, writers write faces as stored); the bounding-box pre-check is not ported; pinned by `BooleanRule.Winding_ThePassNeverReversesTheFacesOfAPositive`, `ExportRule.Winding_EveryMeshThatLeavesTheViewAndBothExportsIsOutwardFacing` (Manifold twin `ExportRuleManifold.Winding_...WithManifold`) and `ObjWinding.BooleanDifferenceResultsAreOutwardFacing` |

Decisions of 2026-11-19 overtaken: 8 of the 21 keep records (DBP-04, EXP-12, EXP-16, LP-24, IMP-20 (1), COND-UPD-02, IMP-12, RPV-27 (b); six because Windows now behaves like iOS, EXP-12 and LP-24 because iOS changed), EXP-13 keeps its decision on a changed Windows rule, 12 are unaffected; the 2 deliberate deviations are gone; LP-22 (2026-11-16) is overtaken. The counts 25 / 21 / 4 of 2026-11-19 stay true as such.

### Status after the job
- 220 records: 173 fixed, 26 fixed-ui-unverified, 16 wont-fix, 0 blocked-needs-decision, 1 cannot-reproduce, 4 no-longer-divergent; 0 open (199 ported). Before: 172 / 25 / 21 / 0 / 1 / 1. Moves: EXP-12 and LP-24 wont-fix -> fixed; EXP-16, DBP-04 and LP-22 wont-fix -> no-longer-divergent; DLG-FINITE-01 fixed -> fixed-ui-unverified. Dispositions 199 fix, 16 wont-fix, 4 no-longer-divergent, 1 cannot-reproduce.

### Tests
- Host tests: 1632 -> 1720 (1640 -> 1729 with `-DOST_TEST_BOOLEAN=ON`): +88 (+89). Per area (before -> now): Conditions 174 -> 211, Persistence 278 -> 308, Export 97 -> 108 (114 with Manifold), Parsers 114 -> 120, Import 304 -> 307, Geometry 172 -> 173; unchanged Browser 67, Formatting 74, Harness 10, Meshing 107 (110 with Manifold), Quantities 134, Settings 101. 1720 = 1710 behaviour tests + 10 harness self-tests. All pass on MSVC and on clang, with and without Manifold. The 1632 before the job include the 33 tests of the two device-bug fixes above (Settings +27, Meshing +6) and the first CI fix (Geometry +1); the older entries give 1598 / 1599.
- New test files: `Conditions/test_condition_elevation_dialog.cpp`, `Parsers/test_elevation_text_value.cpp`, `Persistence/test_layer_visibility.cpp`, `Persistence/test_placement_image_layer.cpp` (the placement tests sit in Persistence although the rules live in `ConditionChoices` and `ProjectData`).
- Removed: `ExportText.SanitizeMaterialNameDropsControlCharactersUnlikeWindows` (replaced by `ExportText.Exp12_*`, 4 tests; `ObjWriter.Exp12_*` 2 and `ExportGroups.Exp12_*` 2 are new). Renamed (old -> new): `CondStyle02_Spacing.AStyleChangePersistsTheTypeDefaultSpacingUnlessEdited` -> `AStyleChangeKeepsTheSpacingTheFieldShows`; `AMetricBidPersistsTheMetricTypeDefaultsForEveryStyleChange` -> `AMetricBidSavesTheMetricThicknessAndTheSpacingItShowsForEveryStyleChange`; `AnImperialBidKeepsTheWindowsTableForEveryStyleChange` -> `AnImperialBidSavesTheWindowsThicknessTableAndTheSpacingItShowsForEveryStyleChange`; `CondM08_UnsupportedType.ASaveRewritesTheTypeWithTheMetricDefaultsInAMetricBid` -> `ASaveRewritesTheTypeAndKeepsTheSpacingInAMetricBid`; `CondRef01_ConditionNumber.ANumberBeyondTheStorableRangeIsRefused` -> `ANumberAboveTheHighestConditionNumberIsRefusedWithTheRangeMessage`; `Dbp05_TakeoffIncrementsZero.ZeroKeepsSnappingDisabledUntilTheOwnerDecides` -> `AStoredZeroTurnsSnappingOff`; `Dbp35_SetLayersVisibility.LockedTemplateLayersAreAccepted` -> `SharedTemplateRowsAreSkipped`; `ObjWinding.BooleanResultsStayOutwardFacingWithANegativeInTheExport` -> `BooleanDifferenceResultsAreOutwardFacing` (it only tested `boolean_difference_batch`); `ImportColumnTypes.Imp20_AnIntegerBeyondTheCIntRangeReadsAsNullInsteadOfFailingTheImport` -> `Imp20_AnIntegerBeyondTheCIntRangeReadsAsNull`; `Imp20_AnOverflowingDateReadsAsNullAndTheImportGoesOn` -> `Imp20_AnOutOfRangeDateStoresNullAndTheImportGoesOn`. Removed code: `layers_to_change_for_bulk_visibility`, and the overload `ost_domain::placement_tap_accepted(bool)` (replaced by `ost_data::placement_tap_accepted(ProjectData, uid)`).
- Oracle data re-verified against `b9902e6`: all 569 sanitiser rows of `ExportTextOracleData.hpp` equal the current Windows function (none has a control character) and both Export oracle files regenerate byte-identically from `b9902e6`; `Fixtures/import_datetime_oracle.txt` was regenerated by replacing the 176 X rows by N (header updated, the oracle test simplified).
- `check_objc` (hand-written stubs, not the real SDK): 27 of 27 files, 0 errors, 4 stub warnings (unchanged); the compile against the real SDK came afterwards on CI (see "Verified on GitHub" below). The line-ending check is clean and the Windows repository status stayed empty.

### Independent review and mutation checks
- Four independent reviewers (export, import and geometry pins; the whole tree against `b9902e6`; conditions; layers and placement). 0 blockers, 2 majors, both found and fixed: (1) the winding decision was pinned only at pass level, so a face reversal inside `ExportMeshSet` survived every Export test; `ExportRule.Winding_EveryMeshThatLeavesTheViewAndBothExportsIsOutwardFacing` (and a Manifold twin) now runs the view and both export entry points on three scenes; (2) the floating mode button dead-ended in Select when Place was refused for a hidden condition; the refusal now calls `_leavePlacement`.
- The reviewers reported 22 minors (counted per report, several overlap): stale Windows citations and one stale test comment in code (renumbered / reworded); COND-STYLE-02 was equal by value but not by write (`condition_changes_for_save`); the preview of a hidden armed condition (the delegate query); a tap-guard decision that lived only in Obj-C with an identity predicate in Core (`ost_data::placement_tap_accepted`); test gaps (`CondUpd02_NullRefNo.ANullReferenceNumberIsDifferentFromTheNewNumberZero`, `CondStyle02_FieldWins.ACountOrAttachmentSavesTheTableThicknessWhateverTheFormHolds`, `Dbp35_SetLayersVisibility.ALockedRowThatIsNoTemplateRowIsIneligibleAndRefusesTheBatch`); the oracle header and the RPV-27 page-B comment; a new test file with CRLF (now LF); the documents (this step). Not changed: the single toggle of another bid's template row (owner note b).
- Mutants in the review reports (the first pass, by the independent reviewers, in scratch copies restored by file copy: the restore did not refresh timestamps, so those verdicts were re-checked by the clean re-check in the next bullet): 40 recorded, 35 killed and 5 survived at first. The survivors led to the tests named above (the face reversal in `ExportMeshSet`, the NULL RefNo guard, the Count / Attachment table thickness, the eligibility filter) and one is an equivalent mutant (the `UPDATE` keeps `AND [BidUID] = ?`). After the fix-ups, scratch-copy mutants were killed by the new tests: the three winding mutants (face reversal in `run_boolean_pass`, in a replaced and in an unchanged positive of `BooleanPass.cpp`), the NULL RefNo guard, both Count / Attachment variants, the eligibility filter and four mutants of `placement_tap_accepted`. A mutation re-check of the final tree was run afterwards (next bullet).
- Mutation checks of the final tree: run by workflow agents in scratch copies only (nothing in the repository was touched). The first pass was made by the independent reviewers (scratch copies, restored by file copy: the restore did not refresh timestamps, so those verdicts were re-checked). The clean re-check (byte-write mutate and restore in fresh scratch copies) ran 174 mutants over the three chains. Conditions chain: 64 mutants, 63 killed, 1 equivalent, 0 survived. Layers chain: 50 mutants, 42 killed, 4 equivalent, 4 survived (three redundant-guard gaps in `plan_bulk_layer_visibility`: Comments recognised by the listed name, Comments recognised by the live name, and a listed row without a live layer; and one pre-existing line of `set_layers_visibility`, the template filter `&&` with only one flag column present, which is not part of the alignment and stays unpinned). Export, import and geometry chain: 60 mutants, 53 killed, 4 equivalent, 3 survived (the winding of the boolean-failure fallback, and the page-contract guards of `canvas_marker_anchor`: the scale factors and the output dimensions). Closing action after the re-check: assertions were added to existing tests (no new test names, the counts are unchanged): `BooleanRule.AFailingBooleanOperationReturnsEveryPositiveUnchangedAndLogsAnError` (faces and signed volume), `FootprintOnCanvas.InvalidPageContractThrows` (the marker guards) and `Lp24_BulkPlan.OnlySharedLayersFailAndWriteNothing` (Comments by either name, a listed row without a live layer). Each of the six mutants (the boolean-failure fallback reversing faces, the two marker guards removed, the two Comments checks removed, a listed row without a live layer counted as own) was re-run against the final tests and is detected: five by a failing test, the last one by an aborting debug assertion (that mutant dereferences an end iterator). Not added (accepted): the optional hardening "(90, flip_x only) combination in the marker test" and the pre-existing template-filter line. Equivalent mutants (9 of the 174): `< 0x20` against `<= 0x20` (space is handled by its own case), the `# Display Mode:` MTL header written raw (this equals Windows; the extra `single_line` of iOS there is unobservable with the fixed labels), the size shortcut of `files_have_same_content`, a reversal inside `from_manifold` (undone by `fix_face_winding`), a NULL MAX treated as overflow in the overflow probe (cannot occur: the probe only runs when a row exists), the own-uid filter and the UPDATE's `AND [BidUID] = ?` of `set_layers_visibility` (redundant guards), the layer-less branch of `is_condition_visible` (a layer stored under an empty uid cannot exist) and `<= 0` against `< 0` in `snap_increments_ost`.

### Owner notes (nothing changed for them; details in `PORTING_STATUS.md`, "Still open")
- a: the Windows elevation quirks above (`5'6`, `5'x`, `10'6`); b: a single toggle of ANOTHER bid's locked template row writes the database on both sides (`layer_operations.py:43-55`) but leaves the iOS memory and sheet stale until reload (needs a decision: refuse it, or update the merged list); c: Hide All with only shared layers is silent on iOS (like the Windows sidebar path; a one-line option `_presentLayerVisibilityFailure` for `NoOwnLayers` exists); d: Windows residuals not copied (`layers_dialog.py:615-618`, a layer missing from the merged list, the pages with no Image layer); e: COND-M08 thickness unverified on Windows; f: Windows' create-new-condition flow (`condition_action_handler.py:593-611`) still persists imperial defaults in a metric bid, iOS has no creation path; g: `duplicate_condition` and `shift_condition_ref_nos` at 2147483647; h: the EXP-13 bounding-box pre-check is not ported and `OBJWriter` also routes the `# Display Mode:` header through `single_line`; i: the new Objective-C wiring was syntax-checked against stubs, compiles against the real SDK on CI (run 44856186199) and has never run; j: Windows `AGENTS.md:517-558` and `CHANGELOG.md` now state the intended behaviour. Notes a, b and c ask something of the owner (b is the one open question, LP-24); d to j are information. With the 10 older notes for information and the 7 code-hygiene notes the list holds 27 entries: 26 open and 1 informational (j).

### What the user must still check on a device (DEV-03 to DEV-08, continuing DEV-01 and DEV-02)
- DEV-01 and DEV-02 are the checks of the two device-bug fixes of 2026-11-20 (the entry "Two device bugs" below); their wording is also in `PORTING_BLOCKERS.md` and in the device-check tables of `PORTING_STATUS.md` and `.json`. DEV-01: the 3D view in Transparent mode, and in Original mode with a condition whose pattern is Transparent or a hatch, shows the meshes half see-through (an opaque mesh in front hides one behind it; Solid mode looks as before; mid and dark grey meshes are visible on the dark background; after a page is added to the 3D selection the meshes are still drawn). DEV-02: tap a takeoff of a condition that has several takeoffs and press Delete in View, Select and Place mode: only that takeoff goes, nothing is selected or outlined afterwards; Undo brings it back selected, Redo clears; the Conditions list never loses a row.
- DEV-03: Edit Condition, style change in a metric and an imperial bid (Spacing keeps what the field shows, Linear / Area thickness is the field, Count / Attachment save the table thickness). DEV-04: the elevation field (placeholder `e.g. 3.2 m`; `3.2 m` and `320 cm` accepted; `3200`, `5'` and `10' 6" 2m` refused with the hint). DEV-05: condition number 2147483648 refused, and a renumber past 2147483647 shows the "Save Failed" alert and changes nothing. DEV-06: the Layers sheet after Hide All / Show All (shared rows untouched, the sheet equals a reload, a bid with only shared layers: nothing happens). DEV-07: the Image layer with the single toggle while a condition on it is armed (not suspended, taps and drags do nothing, the floating button leaves Select -> View; Hide All still suspends, Show All restores). DEV-08: OBJ and DXF export of a condition name with a line break (`_` and no injected lines; needs a desktop viewer).

### Verified on GitHub (run 44856186199, success)
- GitHub Actions "Build IPA" (job `build-ipa`), run 44856186199: event push of branch `ios-parity-sync`, head commit `df456a2` (the four commits of this job: `d07abe1`, `31dd319`, `37fb424`, `df456a2`; dated 2026-11-20 21:29 -0500), created 2026-11-21 02:29:37 UTC, finished 02:32:50 UTC (3 min 13 s), conclusion success. It passed on the first run; no fix was needed. The last run before it was 44678523124 on `275cf66` (entry "Two device bugs" below).
- Steps: host unit tests (ctest) 12 of 12 areas passed (the CI build uses the Manifold stub, so the 10 Manifold-only tests of the local count 1729 are not part of it; the step took 2 min 10 s), libmanifold arm64 check, plist lint, bgfx libraries restored from the cache (the bgfx build steps were skipped), minos check, XcodeGen with the `-Os` and 16.0 readback, `xcodebuild` Release iphoneos unsigned BUILD SUCCEEDED against the real iPhoneOS 18.5 SDK (35 s), app bundle check, `ldid` fake-sign, entitlements check, IPA packaging and upload, all green.
- Warnings: the first-party warnings are identical to run 44678523124 (9 distinct: 6 `-Wundeclared-selector` (`PlanView.mm:180` and `:186`, `ViewController.mm:311-313`, `EditConditionViewController+TableView.mm:154`), 1 `-Wprotocol` (`EditConditionViewController.mm:62`), 2 `-Wobjc-protocol-method-implementation` (`EditConditionViewController+TableView.mm:43` and `:75`)), compared as a set with file, line, column and message: nothing added, nothing removed, so the Objective-C(++) wiring of this job added no first-party warning. The same 88 distinct third-party warnings (`sqlite3.c` and others), the two `Info.plist` notices, the `ld: ignoring duplicate libraries '-lc++'` notice and the Node.js 20 deprecation annotation; 88 compile units.
- Artifact `OST-Visualizer-ipa`, downloaded and parsed locally with the Python Mach-O and code-signature parser (nothing from it was run): `OST-Visualizer.ipa` 1,969,963 bytes (sha256 starts `fcacaece7b825c63`), bundle id `com.fabian.ostvisualizer`, executable `OST Visualizer` 5,120,016 bytes (sha256 starts `ada7d0fa602ee3c1`), `MinimumOSVersion` 16.0, arm64 only, SDK iphoneos18.5, ad-hoc `ldid` signature with 1235 code page hashes in each of the two CodeDirectories (SHA-1 and SHA-256), all recomputed and matching, entitlements only `get-task-allowed`, no memory entitlement, no `*.sc` shader sources: all checks passed. The executable differs from that of run 44678523124 and contains the new code of this job: the strings "Condition number must be between 1 and 2147483647.", "e.g. 3.2 m", the two elevation hints and the overflow text "cannot be used: the conditions numbered" occur once each (0 in the earlier executable), the selector `canPlaceWithCondition` three times (0 before).
- What the run shows: the code of this job compiles and links against the real iPhoneOS SDK and the host tests pass 12 of 12 areas on AppleClang arm64. What it does not show: that the new Objective-C(++) code is correct at runtime (it only shows that it compiles and links with the Core that the host tests cover), anything on a device or a simulator, and the 10 Manifold-only tests (run locally only, on MSVC and clang, all pass). The docs-only commit that records this run carries `[skip ci]` and has no run of its own: the last CI-verified code state is `df456a2`.

### Not verified / still open
- The code of this job was seen by GitHub run 44856186199 on `df456a2` (section above). The new Objective-C(++) wiring (`ImportService`, `EditConditionViewController` (+TableView), `ViewController` (+Conditions, +Layers), `PlanView` (+Placement)) was syntax-checked against the stubs and compiles and links against the real SDK (that run), but it has never run (no device, no simulator); the decisions behind it are host-tested in Core. Inferred, not run: a refused placement press is consumed by the place recognizer, so the page does not scroll under it.
- The Windows result of COND-M08 is unknown; the Windows tests cited were read, not run. The Manifold-guarded tests ran locally (1729) and not on CI (stub; also not in run 44856186199). The mutation checks of the final tree are recorded in full (see "Independent review and mutation checks" above): 7 of the 174 mutants survived, six of them were closed by assertions in existing tests and one pre-existing line of `set_layers_visibility` (the template filter) stays unpinned (accepted).

### Documents
- Updated in this job: `PORTING_STATUS.md` and `.json`, this log, `PORTING_BLOCKERS.md`, `PORTING_PLAN.md`, `PORTING_MAP.md`, `PARITY_MAP.md`, `PARITY_DIVERGENCES.json`, `Config/Tests/README.md` and `BUILD.md`. The older entries of this log were left as history; the entry of 2026-11-19 carries a superseded note.

---

## 2026-11-20 - Two device bugs: transparent meshes invisible, Delete in the 2D view

Found on a phone with the green IPA of run 44661853681. Root causes below are from reading the code and running the Core on the host; what only a GPU or the UIKit layer can show is marked inferred.

### Bug 1: the meshes are not visible when the visualization mode is Transparent, or Original with the transparent pattern
- Only meshes with an opacity below 0.99 vanish (Solid mode is fine), so only the transparent passes are involved. The sync changed the default mode from Solid to Original (`RenderConfig::DEFAULT_MODE`, Windows `Config.DEFAULT_DISPLAY_MODE`): every mesh of a condition whose pattern is not Solid or None has opacity 0.5 and takes the weighted-blended OIT passes from the first launch. Before, every mesh was opaque and those passes never ran (no device run of them is on record).
- Cause (inferred, not observed on a device): the OIT framebuffers had a depth texture of their own (`_oitDepthTex`) that nothing cleared (the OIT views clear colour only) and nothing wrote (no `WRITE_Z`), while both passes use `DEPTH_TEST_LESS`. Against undefined contents (typically zeros) every fragment is rejected, the accumulation stays 0 and `fs_oit_composite` discards. Windows shares one depth texture between `accum_fbo` and `opaque_fbo` (renderer.cpp 1803, 1815). The OIT code, the shaders and the framebuffer code are byte-identical to 42b46c3, so this was latent and the new default mode exposed it.
- Second defect: the composite blended its premultiplied output with `SRC_ALPHA`, applying the coverage twice; a mesh that did draw came out dim and mid or dark grey was nearly invisible on the 0x353535 background.
- Third, unit related (found while ruling out suspect 1, MSH-01): the far plane came from the radius of the LAST fit (scene radius 15 and distance 12 at start: far 60), so a raw-unit scene that appears without a refit lay beyond it (the nearest vertices 288 units, the farthest 10123 units from the initial camera).
- Ruled out with numbers: Core produces the scene (27 to 256 meshes per bid in an analysis over pages of ratio 1 to 240 with rotation and flip, real Manifold v3.0.0 on the host dropped none); the fit pose, near/far, the zoom clamp, winding, culling (no pass sets a cull flag), page rotation and flip, the lighting constants and the boolean pass. A page rotation that is not a multiple of 90 makes `generate_view_meshes` throw and the view stays empty silently; it is now logged.
- Fix: `Rendering/Renderer.mm` lets the OIT framebuffers test against the depth of the opaque scene (`_sceneDepthTex`), composites with `ONE / INV_SRC_ALPHA`, draws a transparent mesh with plain alpha blending when the OIT framebuffers are not usable, and takes the clip planes from Core; `Core/Domain/SceneRendering.hpp` holds `mesh_pass_for_alpha`, `camera_eye` and `render_clip_planes` (the far plane reaches the farthest corner of the live bounds; unchanged at a fit pose); `MathUtils.hpp` uses the Core threshold; `ProjectService.mm` logs the exception.
- Tests: `Settings/test_scene_rendering.cpp` (11) and `Meshing/test_scene_in_view.cpp` (6: a house bid on four pages of different scale, rotation and flip through `generate_view_meshes`, the bounds as the renderer computes them, the fit pose, the frustum). Red first against the old rules placed in Core: the far plane did not reach the scene and a transparent mesh had no pass when the OIT framebuffers were unusable; the guard tests (the scene exists, finite bounds, inside the frustum at the fit pose, planes unchanged at the fit pose, the mode never changes which meshes exist) pass on the old code too, so the unit change MSH-01 is not what hides a FITTED scene. The shared depth and the composite blend are GPU state: compiled by the CI, not host-testable.

### Bug 2: Delete in the 2D view selected the other takeoffs of the same condition, or "deleted the condition", depending on the mode circle
- Cause (code read, the .mm cannot run here): after a Delete `ViewController` cleared the selected takeoff but left the highlighted condition set. `PlanView` draws a group border on every takeoff of the highlighted condition while no takeoff is selected, so the siblings looked selected. In Place mode Delete also dropped the place condition and the floating button's Place entry while the placement tool stayed live. The logic dates from the initial commit 1f4390f, it is not a regression of the sync.
- "Deletes the condition": no code path from the Delete button or the mode circle deletes a condition. The paths that can: the Conditions sheet (long press on a row, Delete, confirmation alert, `ImportService deleteCondition:` -> `ost_store::delete_condition`) and the bid and folder deletes of the browser (`delete_project`, `permanently_delete_project`, which remove the conditions of the bid with it). Not reproduced; the owner is asked what exactly was seen.
- Fix: `Core/Domain/TakeoffSelection.hpp` (`select_takeoff`, `clear_selection`, `clear_selection_for_page_switch`, `keep_selection_on_page`, `select_after_history`, `delete_enabled`, `takeoffs_to_delete`) with the Windows rules: Delete removes the selected takeoff and its parent_uid descendants and takes no mode and no condition; afterwards nothing is selected and no condition is highlighted (a running placement keeps its tool); the undo selects the restored takeoff while its page is on screen, the redo clears. `ViewController.mm` and `UndoRedoController.mm` call them; the Delete button follows every selection change; a takeoff picked in the 3D view on another page is dropped when the 2D view opens, so Delete cannot act on a takeoff the user does not see.
- Tests: `Settings/test_takeoff_selection.cpp` (14, the exact failing cases of the report in every mode) and `test_takeoff_delete_safety.cpp` (2: the app's own decisions and the store's delete and insert against a real database: no condition row, no other takeoff and nothing of another bid changes, the undo restores every column but GUID). Red first against the old rule placed in Core: 4 of the 14 failed (the highlight stayed after Delete and Redo, the place offer was dropped in every mode, the undo did not highlight). That red run is against the old rule in Core, not against the .mm.

### Review
Three independent reviewers read both fixes and ran mutations in private directories; no blocker. Fixed because of them: the undo no longer offers Place for the restored takeoff's condition (it would have opened a COND-PLACE-01 route), the tested Delete decision is the one `UndoRedoController` calls, the safety test compares every column, several Windows citations, seven mutants that survived (eye direction, the eight corners, the far-plane margin, the placement keeping its condition, the handle reset, the undo's place offer). All seven are caught now.

### Verified on GitHub
GitHub run 44678523124: event push of branch `ios-parity-sync`, head commit `275cf66`, created 2026-11-20 05:04:01 UTC, finished 05:08:48 UTC, conclusion success. It built the code of `34e14c9` and `aef35d8` (Delete in the 2D view and the transparent meshes: `ViewController.mm`, `UndoRedoController.mm`, `Renderer.mm`, `ProjectService.mm`, `MathUtils.hpp`, `TakeoffSelection.hpp`, `SceneRendering.hpp`) and the docs commit `275cf66`: the host unit tests passed, 12 of 12 areas (ctest; the CI build uses the Manifold stub), `xcodebuild` ended with BUILD SUCCEEDED against the real iPhoneOS SDK with the same first-party warnings as the earlier runs and no new one (the three `-Wundeclared-selector` warnings of `ViewController.mm` moved from `:310-312` to `:311-313` because `34e14c9` added a line above them), and the IPA artifact `OST-Visualizer-ipa` was downloaded and parsed locally (bundle id, minos 16.0, arm64, ad-hoc `ldid` signature with all page hashes recomputed, entitlements only `get-task-allowed`; the executable differs from the earlier runs and contains the device-bug fixes). Verified by GitHub run 44678523124 (success): the code up to `275cf66`. At that time no run had seen the code of job 5 (run 44856186199 has since, see the entry "Job 5" above, "Verified on GitHub"); nothing ran on a device at that time (DEV-01 and DEV-02 then stayed open; both PASS since job 8 on the IPA of run 44953904172, which contains those fixes). The text of this entry above is what was known when it was written; the run verifies the host tests and the compile, not the behaviour on a device.

### Open for the owner (not changed; see PORTING_BLOCKERS.md "Open for the owner after the two device bugs")
The transparent look (Windows draws an opacity of 0.5 almost opaque), the camera refit rule (CAM-02, CAM-03), the portrait crop of the fit, the iOS group state of a condition picked in the list, undo and redo clearing without the Windows page check, the depth range of an unfitted scene.

---

## 2026-11-20 - First full CI runs: the app builds and packages on GitHub, two fix(build) commits

### Runs (GitHub Actions "Build IPA", job `build-ipa`, macos-15-arm64, Xcode 16.4 build 16F6, iPhoneOS 18.5 SDK, Apple clang 17.0.0; times UTC)
- Three runs on the pushed branch `ios-parity-sync`, after the run of 2026-11-16 that had stopped at the host tests (Meshing, FMA).
- 44642251350 on `292c406` (the 7-commit push), 00:00: failed after 1 h 5 min. Host tests: 11 of 12 areas passed, Meshing among them (the 2026-11-16 failure is gone, which fits the `strict_fp.hpp` fix of 2026-11-17); Geometry failed `MarkerAnchor.CountTriangleAndCurvedBand` (x 77.4244 against 72.5756). The host-test step took about 64 minutes (second fix below); xcodegen, xcodebuild, ldid and packaging did not run.
- 44654559214 on `5dc7b2b`, 01:34: success, 57 min 47 s, the first run through every step (host-test step 55 min 20 s; bgfx cache miss, bgfx built in 25 s and saved; xcodebuild 61 s; artifact `OST-Visualizer-ipa`).
- 44661853681 on `787a57d`, 02:35: success, 4 min 8 s (host-test step 168 s with all 12 areas passing, 64 s of it ctest; bgfx cache hit, build skipped, verify steps run; xcodebuild 50 s). The app executable is byte-identical to the previous run's (sha256 `3dce8c45db3ba6b35a9bbb7e0bdba88a59ffb9d1c00468c8963f9a77c023bcdd`).
- A third successful run, 44678523124 on `275cf66` (the later push of the two device-bug fixes), succeeded; it is recorded in the entry "Two device bugs" above ("Verified on GitHub"). A fourth successful run, 44856186199 on `df456a2` (the push of job 5, 2026-11-21 UTC), succeeded; it is recorded in the entry "Job 5" above ("Verified on GitHub"). A fifth successful run, 44953904172 on `e151655` (the push of job 6, 2026-11-21 UTC), succeeded; it is recorded in the entry "Job 6" above ("Verified on GitHub").

### The two fix(build) commits
- `5dc7b2b` marker anchor test accepts either libm-decided tie side (tests and docs only, no app code). Cause, inferred and not observed on arm64: on a mirror-symmetric curved band the two best grid centres of the marker-anchor search are mirror images; in the doubles their squared distances tie bit for bit on the x86-64 builds (MSVC, clang), so the first one wins (Windows `min()`, the C++ strict `<`), and a last-bit change in the `atan2`/`cos`/`sin` arc points breaks the tie; the arm64 run took the mirror one. Evidence: no fused multiply-add is emitted for `takeoff_footprint.cpp` and `Meshing/gen_curved.cpp` (aarch64-macos build with zig clang 22: 0 fused instructions with `strict_fp.hpp`, 20 and 31 without), and one ulp on one of the 53 libm results of the test case flips the answer in 23 of 106 cases, to the CI value. Change: the curved-band assertion accepts the Windows x or its mirror (150 - x); the new libm-free test `MarkerAnchor.AnExactTieKeepsTheFirstCandidateOfTheWindowsOrder` pins the tie rule (`<=` instead of `<` makes it fail). The suite is now 1599 tests (1607 with `-DOST_TEST_BOOLEAN=ON`; Geometry 172), all passing on MSVC and on the clang+FMA build. An independent review found and fixed a real defect in the first version of the assertion (a `std::min` of two temporaries bound to a reference, vacuous under clang `-Os`). Recorded in `PORTING_BLOCKERS.md` ("Not reproducible on iOS"), `Config/Tests/README.md` and `BUILD.md`.
- `787a57d` bound the host-test build to the runner's core count: `cmake --build build/tests --parallel` (bare, an unlimited `make -j` with the Makefile generator) became `--parallel "$(sysctl -n hw.ncpu)"`. The log of run 44654559214 shows about 60 and then about 110 compiler processes started within one second on a runner GitHub documents as 3 cores and about 7 GB, and `test_Harness` linked only 28 minutes later: 55 min 20 s for the step instead of 168 s. Same sources, flags and tests; the app executable is byte-identical before and after.

### What the runs showed (both successful runs, identical unless noted)
- Host tests on AppleClang 17 arm64 (Debug, `-Os`): `100% tests passed out of 12`, the 12 areas. The default CI run uses the Manifold stub, so the 9 tests that need real Manifold are not part of it (1 other test only runs without it; the suite has 8 more tests with the option on) and real Manifold has not run on AppleClang through the host tests.
- Prebuilt libraries: `libmanifold.a` is thin arm64, iOS, minos 16.0 (15 objects); `libbgfxRelease.a`, `libbxRelease.a`, `libbimgRelease.a` and `libbimg_decodeRelease.a` (22, 22, 24 and 1 objects) are arm64, iOS, minos 16.0; the minos check passed. Both plists pass `plutil -lint`. XcodeGen generated the project (one target); `GCC_OPTIMIZATION_LEVEL = s` and `IPHONEOS_DEPLOYMENT_TARGET = 16.0` read back for Debug and Release.
- `xcodebuild` Release, iphoneos, unsigned: BUILD SUCCEEDED, 88 translation units in 4 clang response files (all with `-Os`, none with another `-O` level), one link. First compile of every Objective-C and Objective-C++ file against the real SDK: no error. Warnings in first-party code (none is an error): 6 `-Wundeclared-selector` (`PlanView.mm` x2, `ViewController.mm` x3, `EditConditionViewController+TableView.mm` x1; the methods are defined in category or class files and only not declared where they are used), 1 `-Wprotocol` and 2 `-Wobjc-protocol-method-implementation` around `EditConditionViewController` (the class extension adopts `UITableViewDataSource`, the `+TableView` category implements it), `ld: warning: ignoring duplicate libraries: '-lc++'`, and two `Config/Info.plist` warnings (no open-in-place key; all orientations unless full screen is required). `Config/Info.plist` was not edited in response to the CI runs (the file lists the open-in-place and orientation keys as deliberately absent) and adding keys would change app behaviour: the owner's decision. 88 more warnings are in third-party code (`bgfx.h`, Manifold `linalg.h`, `sqlite3.c`).
- Bundle and IPA: executable `OST Visualizer`, bundle id `com.fabian.ostvisualizer`, MinimumOSVersion 16.0, arm64 only, no `*.sc`; ldid fake-signed from `Config/Entitlements.fakesign.plist` (`get-task-allowed` only; no key matches `memory|jetsam|extended-virtual-addressing`); IPA of 1,963,627 bytes uploaded as artifact `OST-Visualizer-ipa` (kept 30 days).
- Local inspection of the downloaded artifact of both runs (a Python parser, nothing executed): zip integrity, one app, Info.plist keys expanded from the build variables, thin arm64 Mach-O iOS minos 16.0, ad hoc signature (SHA-1 and SHA-256 code directories, all 1233 page hashes recomputed and equal, entitlements `get-task-allowed` only, no CMS signature). `-Os` cannot be read from a binary: it rests on the CI-logged build settings and the 4 response files.
- Workflow: `concurrency` per ref with `cancel-in-progress` (a newer push cancels a run in progress), `on: push` and `workflow_dispatch`, `contents: read`, 90 min timeout; every run warns that Node.js 20 is deprecated (checkout@v4, cache@v4 and upload-artifact@v4 are forced to Node.js 24; a warning, not a failure).

### Not verified / still open
- Never run: install and launch of the fake-signed IPA (only structure and hashes were checked, not that the owner's installer accepts the signature; iRAM+ memory entitlements are applied by the owner afterwards); anything at runtime (crashes, Metal/bgfx rendering and shaders on a GPU, picking, frame time and memory, large projects); the 25 fixed-ui-unverified device checks; `.ost`/`.osp` open-in and the document picker; real `.ost`/`.osp` project files (the repo holds only synthetic oracles and two CAB files).
- Only Release was compiled (for Debug only the settings were read back); no iOS Simulator slice was built. Real Manifold is not exercised on AppleClang by the host tests (stub) nor on a device.
- The libm cause of the marker-anchor tie is inferred, not observed on arm64. On a device the marker of an exactly mirror-symmetric curved band may sit one grid cell (4.85 points at the test scale) on the other side of its axis than on Windows; the owner may want to look at it.
- The runner size (3 cores, about 7 GB) is documented by GitHub for this standard runner size, not measured: the job log does not print it.
- Test counts: the entries of 2026-11-19 and older give 1598 (1606 with Manifold), the snapshot before the first CI fix; the suite has 1599 (1607) since. Not changed by this entry: the decisions, the parity statuses (172 fixed, 25 fixed-ui-unverified, 21 wont-fix, 1 cannot-reproduce, 1 no-longer-divergent) and the still undecided items (condition-number range of DLG-FINITE-01, the two COND-PLACE-01 notes).

### Documents
- The CI results were recorded in `PORTING_BLOCKERS.md` (B-010, B-011 and "Not reproducible on iOS"), `BUILD.md`, `Config/Tests/README.md`, `PORTING_MAP.md` and `PORTING_PLAN.md`; this entry is new and the older entries were left as history, with a superseded note on the 2026-11-19 entry.

---

## 2026-11-19 - Open blockers closed by user decisions, four code changes, possible Windows defects

> Superseded in part on 2026-11-20 (entry above): the statements below, and in the older entries, that no GitHub run exists for the current code, that the `.mm` files were never compiled against the real SDK, that nothing was committed and that the suite has 1598 tests (1606 with Manifold) are as of the date of each entry. The CI runs of 2026-11-20 compiled and packaged the app, the work is committed on `ios-parity-sync` (HEAD `787a57d` on 2026-11-20 when that was written; `275cf66` before job 5; `df456a2` with the code of job 5, run 44856186199; `e151655` with the code of job 6, run 44953904172), and the first CI fix made the suite 1599 (1607).
>
> Superseded / updated 2026-11-20 (job 5, the entry "2026-11-20 - Job 5" above): Windows `b9902e6` fixed 12 of the 18 "possible Windows defects" named below and the owner asked to follow the fixed Windows behaviour. Overtaken: 8 of the 21 keep decisions (DBP-04, EXP-12, EXP-16, LP-24, IMP-20 (1), COND-UPD-02, IMP-12, RPV-27 (b)), the two deliberate deviations (COND-STYLE-02, COND-ELEV-01), the open condition-number question of DLG-FINITE-01 (Windows caps at 2147483647) and the counts 172 / 25 / 21 / 1 / 1 (now 173 / 26 / 16 / 1 / 4) and 1598 / 1599 tests (now 1720). The text of this entry is left as it was.

### Decisions recorded (25)
- The user decided every item that was `blocked-needs-decision` (8) and every candidate found while fixing (16 entries). **21 decisions keep the iOS behaviour with no code change:** DBP-04 (with DBP-05, SNP-01, LP-19, LOAD-01), BRW-09 (DBP-22), EXP-12, EXP-13 (MSH-M02), EXP-16, LP-24, RPV-29, IMP-20 (three sub-rules), COND-UPD-02, COND-FOLDER-01, DBP-33, EXP-21, EXP-09, RPV-26, RPV-27 (a and b), RPV-16, UND-02, GEO-M02, IMP-12. **4 are code changes** (below). Counting rule: IMP-20 is three records (its three sub-rules), DBP-04 and DBP-05 are one record, RPV-27 (a) and (b) are one record; counted apart the keep decisions are 22.
- IMP-20, all three sub-rules: a DATETIME integer outside the C int range stores NULL and the import goes on; `BidTexts.Name` and `BidCallOuts.Name` are stored as UTF-8 text; memo and IMAGE text columns stay TEXT. The decided DATETIME rule itself (raw 6-part string, NULL when invalid) is fixed and tested.
- The 8 items that were `blocked-needs-decision` (DBP-04, BRW-09, EXP-12, EXP-13, EXP-16, IMP-20, LP-24, RPV-29) changed to `wont-fix`; the candidates keep their status and the question inside each is marked decided. DLG-FINITE-01 is decided only for its Rise/Run half.
- The DBP-33 decision text was corrected: `NameFontColor` is a Windows default (`reference_schema_metadata.py:113`), so the explicitly defaulted columns are Count, GridOffsetX/Y, GridRotation, FontColor and NameFontColor. `IsNegativeQuantity` (also a Windows default, `:111`) was checked against the code: it is a typed column written on every insert with the takeoff's own flag, so the record is consistent and the decision was not widened.
- The decisions are recorded in `PORTING_BLOCKERS.md`, `PARITY_MAP.md` and as `decisionUpdate` records in `PARITY_DIVERGENCES.json`; the status documents (`PORTING_STATUS.md`, `PORTING_STATUS.json`, `PORTING_PLAN.md`, `PORTING_MAP.md`) and this log were synced with them.

### Code changes (4), with host tests
- COND-STYLE-02 (deliberate deviation from the literal Windows behaviour): on a style change in a metric bid the metric type defaults `style_dimension_defaults(type, metric)` are persisted, not the imperial table. +6 tests (one added by the reviewer); the test that pinned the literal Windows behaviour was renamed and updated; 4 of 163 Conditions tests were red before the change. Review: production code correct, one test gap closed by the reviewer. Status `fixed-ui-unverified` (was `fixed`).
- COND-ELEV-01 (deliberate deviation): after a Save `is_top` and `z_value` are derived from the condition name with `extract_z_value_from_name`, so memory equals a reload. +8 tests, including a round trip through the real store (244 of 261 conditions differed on the old code; six of the first seven new tests were red). Review: confirmed fixed. Status `fixed-ui-unverified` (was `fixed`).
- DLG-FINITE-01 (port, Rise/Run half only): a whitespace-only Rise or Run is refused with "Rise must be a number." / "Run must be a number.". +2 tests (the new test was red before the change). Status stays `fixed`. The condition-number half is not decided and stays open (iOS refuses 2147483648 and up, Windows accepts any whole number the column holds).
- UND-09 (port): "Count as Negative Quantity" changes only the pressed takeoff, in one undoable entry (`Core/Domain/NegativeChange.hpp`, `ViewController.mm`, `UndoRedoController`). +6 tests in Settings. Status stays `fixed-ui-unverified`.
- Test first and review: the red run before the change is recorded for all four code changes (UND-09: against the old rule placed in Core, 5 of the 6 new tests failed; DLG-FINITE-01: 1 of 5 tests failed, on all 60 rows). All four were independently reviewed, each with a mutation check on a copy restored byte-identically: COND-STYLE-02 (production code correct, one test gap closed by the reviewer), COND-ELEV-01, DLG-FINITE-01 and UND-09 (no defect found).

### Possible Windows defects (researched read-only)
- For every kept item that looks like a Windows defect the Windows file:line was researched without touching the Windows repository: the real Windows functions were re-executed headless where possible and an adversarial pass merged the findings. 18 records, 14 for items decided on 2026-11-19, 3 for earlier decisions (EXP-17, EXP-M02, LP-22) and 1 for an open note (COND-PLACE-01 note 2); 28 questions were judged "kept, not a defect". All of them, with the file:line, are in `PORTING_STATUS.md` ("Possible Windows defects") for the user to fix on the Windows side. The most serious ones are EXP-12 and EXP-16 (a line break in a condition name injects statements into OBJ, MTL and DXF files; unsafe, high confidence) and COND-STYLE-02 and COND-ELEV-01 (wrong numbers).
- Every cited file existed and every line range lay inside its file (checked by script); seven citations were spot-checked again by hand while these documents were written. The Windows status snapshots taken during the steps were identical to the one taken at the start; HEAD `6d4786f`, working tree clean.

### Status and counts after this job
- 220 records: 172 fixed, 25 fixed-ui-unverified, 21 wont-fix, 0 blocked-needs-decision, 1 cannot-reproduce, 1 no-longer-divergent; 0 open. On 2026-11-18 it was 174 / 23 / 13 / 8 / 1 / 1.

### Verification (fresh runs, 2026-11-19)
- Host unit tests: 1598 of 1598 pass on MSVC and on clang 22 (zig toolchain, x86-64 with FMA3, `-Os`, `-ffp-contract=on`, Debug flags like CI); 1606 of 1606 with `-DOST_TEST_BOOLEAN=ON` on both. Before this job: 1576 and 1584. Added: 22 (Conditions +16, Settings +6). Per area: Browser 67, Conditions 174, Export 97 (102 with the boolean option), Formatting 74, Geometry 171, Harness 10, Import 304, Meshing 101 (104 with the boolean option), Parsers 114, Persistence 278, Quantities 134, Settings 74. iOS behaviour tests: 1588 (1598 minus the 10 harness self-tests).
- Objective-C syntax check: 27 of 27 platform files, 0 errors, 4 warnings (baseline protocol warnings in `EditConditionViewController`). This is not a build against the real SDK: the stubs are hand-written, the target is macOS, and nothing about ARC runtime behaviour, layout or UI is covered.
- Nothing was committed; the user commits.

### Not verified / still open
- Still open and not decided by the user (20 entries): the condition number above the int range (the other half of DLG-FINITE-01), the two COND-PLACE-01 notes (Image-layer exemption on hide; layer-less conditions on Hide All), 10 notes for information and 7 code-hygiene notes; see `PORTING_STATUS.md`, section "Still open".
- Not verified: no run of the GitHub workflow exists for the current code (the only run, 2026-11-16, stopped at the host unit tests), the `.mm` files have never been compiled against the real SDK, and nothing was run on a device. The three `.mm` changes of this job (`EditConditionViewController.mm`, `ViewController.mm`, `UndoRedoController`) were only syntax-checked against the hand-written stubs, and the UI part of the 25 fixed-ui-unverified ids, among them COND-STYLE-02, COND-ELEV-01 and UND-09, has never been seen running.

---

## 2026-11-18 - Objective-C wiring wave, final review, status documents synced

> Superseded in part on 2026-11-19 (entry above): the final item statuses, the 8 blocked items, the test counts and the 23 fixed-ui-unverified ids named in this entry are as of 2026-11-18.

### Objective-C wiring wave (2026-11-17 to 2026-11-18)
- Goal: make the Core results reachable from the app. No `.m`/`.mm` file can be compiled on the authoring machine, so a syntax checker was built first: `clang -fsyntax-only` (ARC, C++17, the include paths and defines of the build) over every platform `.m`/`.mm` against hand-written stub Foundation, UIKit, QuartzCore, CoreGraphics and UniformTypeIdentifiers headers. It found 4 compile errors that already existed at HEAD (Core-call signature drift in `DragController.mm`, `ViewController.mm` and `PlanView.mm`); they were fixed in the wave. The checker and the stubs are tools outside the repo.
- Six clusters, each a fixer and an independent reviewer (plus rework): U1 services (`ProjectService`, `ExportService`, export UI), U2a placement and drag numerics, U2b plan view visuals (page transform, holes, handles, minimum sizes), U3 `ViewController` (page switching, undo, camera, renderer settings), U4 conditions UI, U5 import and browser. The wave was interrupted and resumed twice (a usage limit, then a stop by the user to leave clean sections); after each stop the tree was checked: no half-edited file, line-ending check clean, Windows repo untouched.
- Result of the final audit: 108 wiring entries for 57 item ids, 108 done, 0 open. COND-PLACE-01 (hiding a layer suspends an active placement and showing it restores it, and the Conditions list follows the layer state) was the last open hand-off and was finished and reviewed at the end, with 9 new host tests.
- Final item statuses on 2026-11-18 (220 records; changed on 2026-11-19, see the entry above): 174 fixed, 23 fixed-ui-unverified, 13 wont-fix, 8 blocked-needs-decision (DBP-04, BRW-09, EXP-12, EXP-13, EXP-16, IMP-20, LP-24, RPV-29), 1 cannot-reproduce (EXP-24), 1 no-longer-divergent (MSH-19); 0 open. The 8 blocked items are Windows behaviours that look accidental, inconsistent or unsafe; they were not ported (iOS behaviour kept) and were listed with the Windows file:line, together with 16 candidates; the user decided all of them on 2026-11-19 (see the entry above).

### Verification at the end of the job (fresh runs, 2026-11-18)
- Host unit tests on 2026-11-18 (superseded by the counts of 2026-11-19 in the entry above): 1576 of 1576 pass on MSVC and on clang 22 (zig toolchain, x86-64 with FMA3, `-Os`, `-ffp-contract=on`, Debug flags like CI); 1584 of 1584 with `-DOST_TEST_BOOLEAN=ON` on both. Per area: Browser 67, Conditions 158, Export 97 (102 with the boolean option), Formatting 74, Geometry 171, Harness 10, Import 304, Meshing 101 (104), Parsers 114, Persistence 278, Quantities 134, Settings 68. iOS behaviour tests: 0 before this job, 1566 now (1576 minus the 10 harness self-tests).
- Objective-C syntax check: 27 of 27 platform files, 0 errors, 4 warnings (baseline protocol warnings in `EditConditionViewController`). This is not a build against the real SDK: the stubs are hand-written, the target is macOS, and nothing about ARC runtime behaviour, layout or UI is covered.
- Windows repo: working tree clean at `6d4786f` (2026-11-17; the commit holds the same 18 paths that were uncommitted at the 2026-11-16 re-baseline), read-only throughout.

### Documents
- `PORTING_STATUS.md` and `PORTING_STATUS.json` rewritten to the final state (phases, final statuses by area and impact, what was verified and how, what is not verified, the needs-my-decision list (replaced on 2026-11-19 by the decisions and the possible Windows defects), features not implemented). `PORTING_PLAN.md` rewritten as the remaining work (first full CI run, real-SDK compile, device checks, decisions, features not implemented). This entry and the reading note replace the stale parts of the 2026-11-15 entry.

### Not verified / still open
- No run of the GitHub workflow exists for the current code. The only run (2026-11-16) stopped at the host unit tests; everything after them (bgfx build, xcodegen, xcodebuild, ldid fake-signing, IPA) has never run. The `.mm` files have never been compiled against the real SDK and nothing was run on a device; the UI part of the 23 fixed-ui-unverified ids of that day (25 since 2026-11-19; listed in `PORTING_STATUS.md`) has never been seen.
- Comments in `Config/Tests/CMakeLists.txt` and `project.yml` still refer to a top-level `Tests/` folder; the harness is at `Config/Tests/` (the CMake source root path itself is correct).
- Nothing of this job is committed; the user commits.

---

## 2026-11-17 - Core completion

- The Core half of Phase 3 was finished on the re-baselined list of 220 records, in test-first steps (parsers and formatting, geometry and placement, quantities, meshing and export rules, persistence and import, conditions, browser, settings and undo), each with an independent reviewer. New Core modules took over logic that lived in `.mm` files (page transform and page view, placement and drag rules, takeoff footprint and hole grouping, condition choices, form rules and style change, dimension and number formatting, export text and file names, export mesh sets, OSP package rules, store integrity checks, browser rules, undo history, camera framing).
- End of the Core wave: the host tests passed on MSVC (with and without the boolean option) and on the clang build with `-ffp-contract=on` (the count at that moment is not recorded here; the final counts are in the 2026-11-18 entry); 56 items were marked deferred-wiring (Core done, `.mm` wiring pending), with a list of 108 wiring entries for 57 ids.
- The CI failure of 2026-11-16 (Meshing, `zero_len_7`) was fixed in Core: the meshing code, the earcut instantiation and some geometry code are compiled without fused multiply-add contraction (`Core/Geometry/strict_fp.hpp`, `#pragma clang fp contract(off)`, plus `ost_fp::hypot`). Verified on the clang+FMA host build only, not on GitHub.
- The Objective-C wave started the same day (see the 2026-11-18 entry).

---

## 2026-11-16 - Decisions, re-baseline, first CI run

- All 44 `needs-decision` items were answered by the user (33 "port", 11 "keep"; GEO-15 and EXP-17 chose the option that keeps outward-facing meshes and ended as wont-fix, so wont-fix is 13). Build decisions: minimum iOS 16.0 everywhere (`project.yml`, `Config/Info.plist`, `Config/Project.plist`, `build.yml`), `-Os` (`GCC_OPTIMIZATION_LEVEL: s`) in every configuration and in the Nyxian flags, `Info.plist` additions kept (empty `UILaunchScreen`, iPhone and iPad). The sources lost their pre-iOS-16 availability checks. The CI workflow gained a minos check of the five prebuilt libraries and a readback of `-Os` and the 16.0 target from the generated project.
- The Windows tree had changed since the Phase 1 map (uncommitted at the time; committed as `6d4786f` on 2026-11-17): one export boolean rule for the 3D view and all exports, writers that read only the post-boolean mesh, an export without a surviving mesh fails before writing, and a drop-stub union failure keeps the plain wall and logs a warning. The map was re-baselined against it: 4 new records (RB-01 to RB-04), 220 in total. `PARITY_DIVERGENCES.json` was added at the repo root as the machine-readable twin (header, items, decisions, test plans); its top level is `{header, items}`.
- First GitHub Actions run (00:48 UTC, macos-15-arm64, Xcode 16.4, Apple clang 17.0.0): checkout, Xcode selection, install of xcodegen 2.46.0 and ldid 2.1.5_2 and the configure and build of the host tests worked; the unit tests failed (Meshing 75 of 76, `CurvedMesh.CentreLineMatchesTheWindowsMeshOnTheOracleCases`, `zero_len_7` sample 3: a result that differs between MSVC and AppleClang). The job stopped there. The cause and fix are in the 2026-11-17 entry.

---

## 2026-11-15 - Build/Test Infrastructure, Parity Map, Documentation Rewrite

### Phase 0: build and test infrastructure (new files; committed and pushed the same day: `a950f9a`, `c73b6d0`)
- `project.yml` (XcodeGen) reproduces the Nyxian build of `Config/Project.plist` with standard Xcode settings: arm64 device only, deployment target 14.8 at that time (raised to 16.0 on 2026-11-16 by user decision), bundle id `com.fabian.ostvisualizer`, product name `OST Visualizer`, the same `-I`, `-D`, `-ObjC` and library flags. The Xcode project is generated and not committed (`.gitignore` gained `*.xcodeproj/`, `DerivedData/`, `/build/`, `/deps/`).
- `.github/workflows/build.yml` ("Build IPA", macos-15, Xcode 16.4): host unit tests, `libmanifold.a` arm64 check, plist lint, bgfx/bx/bimg built from pinned commits with an Actions cache, `xcodegen generate`, unsigned Release `xcodebuild`, bundle checks, fake-sign with `ldid`, entitlement verification, IPA upload. No Apple account, certificate or secret is used.
- Fake-signing: `Config/Entitlements.fakesign.plist` holds only `get-task-allowed`. The job fails if any entitlement key matches `memory|jetsam|extended-virtual-addressing`, because memory entitlements are applied after install with iRAM+ (bundle id and executable name are kept stable for that). `Config/Info.plist` (copied document types and scene manifest) and `BUILD.md` complete the set. The Nyxian files `Config/Project.plist` and `Config/Entitlements.plist` were not changed.
- Host test harness `Config/Tests/` (CMake, `Support/TestHarness.hpp`, `TestMain.cpp`, `BooleanOpsStub.cpp`, `Harness/test_harness_selftest.cpp`): builds all of `Core/` plus `Rendering/MeshLoader.cpp` (with `boolean_ops.cpp` stubbed unless `OST_TEST_BOOLEAN` is on) into one library and one test executable per area folder. Built and run with MSVC on Windows: the 10-test harness self-test passes. The AppleClang run is configured in CI and has not happened. There are no iOS behaviour tests yet and `Config/Tests/Fixtures` holds only `.gitkeep`.
- Why the tests live under `Config/`: Nyxian compiles every `.c`, `.cpp`, `.m`, `.mm` and `.swift` file under the project folder except the top-level `Config/` and `Resources/` folders (Nyxian's public source, `NXPhaseEngine.m`; the installed version was not inspected). The harness has its own `main()` and a boolean-operations stub, so outside `Config/` an on-device Nyxian build would fail with duplicate symbols. The CI build is unaffected because `project.yml` lists the app folders explicitly.

### Phase 3 (partial, stopped early): Core parity fixes on branch ios-parity-sync (commit `42ad10d`; completed on 2026-11-16 to 2026-11-18, see the later entries)
- Applied test-first in the host-testable Core (`Config/Tests/<Area>` ported from the Windows tests, Windows code as oracle): quantities (UomService.hpp), geometry/page transform, persistence error propagation (DBP-11), elevation/position parsing, meshing (curved walls, count shapes, area slope, 3D scale/rotation), import pipeline. 591 host tests pass under MSVC (iOS behaviour tests before: 0).
- NOT finished: independent review had completed only for quantities, geometry and DBP-11; the parsers, meshing and import steps were not reviewed or finished (import was mid-step); export, remaining persistence, browser, conditions and settings steps were not started; none of the Objective-C wiring (`.mm`) or extraction was done, so most fixes are not yet reachable from the app. Nothing here was built or run on iOS.
- The status docs (`PORTING_STATUS.*`, `PORTING_BLOCKERS.md`, `PORTING_MAP.md`, `PORTING_PLAN.md`) and `PARITY_MAP.md` still describe the pre-fix baseline (every item `open`); they were not updated for the fixes above (superseded: rewritten on 2026-11-18).

### Phase 1: parity map (`PARITY_MAP.md`)
- Method: 12 area mappers and 12 independent verifiers compared iOS with the Windows app (`dceb47d`) at iOS `4a1302d`. The real iOS C++ sources were compiled on the host with MSVC (with the vendored sqlite3 and pugixml) and compared with the Windows Python modules and native extensions; Obj-C/UIKit code was compared by reading and re-implementing the arithmetic. No iOS source file was edited.
- Result: 369 reported items merged into 216 divergences (153 merged as aliases, 1 refuted, 1 synthetic split MSH-19/MSH-19b): 171 `fix`, 44 `needs-decision`, 1 `cannot-reproduce`. By impact: 66 wrong numbers, 45 data safety, 86 behaviour, 19 UI. Of the 171 fix items, 83 are testable on the host as is, 76 need their logic moved from `.mm` into `Core/` first, 12 are UIKit/manual only.
- Largest findings: meshes are divided by the page scale ratio (MSH-01) and page rotation/flip is never applied in 3D (MSH-02); attachments on areas count 0 (QTY-01); `round_quantity` is never applied (QTY-04); curved length is wrong (QTY-07 to QTY-09); DXF and Three.js axes are wrong (EXP-01, EXP-02); import can overwrite other projects' rows (IMP-06); SQL failures are swallowed (DBP-11).
- Consequence for this log: earlier entries that say a module "matches desktop" or is "Ported" (for example the 2026-03-23 coordinate approach, area slope, hole grouping and Three.js entries) were not borne out by the comparison.

### Phase 2: documentation rewrite
- `PORTING_MAP.md` rewritten from the code: every iOS and Windows path verified to exist, one status per row, parity ids per row. `PORTING_PLAN.md` rewritten as the remaining work: Phase 3 fixes by impact and owner, the 44 decisions, features not implemented, validation that needs a Mac, CI or a device. This reading note was added to the log; older entries were not changed. `PORTING_STATUS.md`, `PORTING_STATUS.json` and `PORTING_BLOCKERS.md` were rewritten in the same pass (see those files).
- Claims removed as wrong: `ProjectStore+RenderConfig.cpp` (never existed; render config is in `ProjectStore+Conditions.cpp`), the Windows paths `infrastructure/mdb/ost_schema.py`, `domain/ost_schema.py` and `presentation/visualization/exporters/ost_exporter.py`, "no CI or test target", and the "Ported" status of rows that diverge.

### Not verified / still open at the end of 2026-11-15 (superseded by the 2026-11-18 entry)
- Nothing was built or run on iOS: no Xcode, macOS, device, XcodeGen or ldid was available. The CI workflow had not run yet (its first run, on 2026-11-16, stopped at the host unit tests); the Obj-C/Obj-C++ sources had not been compiled by Xcode.
- Phase 3 had only partly started (see above). The machine-readable parity data with the test-plan expected values was still outside the repositories; it was added as `PARITY_DIVERGENCES.json` at the repo root on 2026-11-16.
- Comments in `Config/Tests/CMakeLists.txt` and `project.yml` still refer to a `Tests/` folder; the harness is at `Config/Tests/` (the CMake source root path itself is correct).

---

## 2026-05-15 - Dashboard Coverage Expansion

### What was re-inventoried
- Compared major iOS directories (`Config`, `Controllers`, `Core`, `PlanView`, `Rendering`, `Services`, `.github/workflows`) against desktop `application`, `domain`, `infrastructure`, `presentation`, `cpp_extensions`, and `tests`.
- Verified previously under-documented iOS systems: project/folder/takeoff/condition/render-config persistence, import error alerts, OBJ/DXF/Three.js share UI, dependency artifact workflows, and config/entitlement files.
- Checked desktop-only or broader desktop systems that were not clearly tracked: use-case/DTO layers, schema compatibility tests, settings operations, clipboard/menu commands, undo scope, page settings, export failure handling, packaging, and tests.

### Corrections and additions
- Added tracker coverage for missing iOS automated app tests/fixtures and clarified that existing GitHub workflows build bgfx/Manifold artifacts only.
- Added build/signing/distribution validation risk for `Config/Project.plist` and nonstandard `Config/Entitlements.plist` entries.
- Clarified import error handling as source-present through `NSError`, alerts, and `NSLog`, while export error/progress behavior remains partial.
- Clarified condition calculation status: rounding fields are modeled, editable, and persisted, but source-confirmed application in calculated totals was not found.
- Expanded the porting map for desktop application/use-case layers, settings operations, render config, undo/clipboard/page settings, tests, workflows, and iOS-only replacement/config systems.

### Still uncertain
- Full app clean build, signing, and device run.
- Dependency artifact workflow outputs integrated into a reproducible app build.
- Fixture parity for import/schema/persistence/quantities/mesh/PDF/page/export behavior.
- Runtime share-sheet behavior and export failure handling for OBJ/DXF/Three.js.

---

## 2026-05-15 - Claim-By-Claim Tracker Validation

### What was re-checked
- Read the current Markdown/JSON trackers and re-checked major claims against both the iOS repo and the desktop/source repo.
- Verified the renderer claim at source level: `Renderer.mm` initializes bgfx Metal, `BgfxView.mm` uses `CAMetalLayer`, generated shaders are included, and `Config/Project.plist` links bgfx plus Metal/MetalKit.
- Verified Manifold is not merely present: `boolean_ops.cpp` includes Manifold and render/export services call `boolean_difference_batch`.
- Verified `.ost` and `.osp` import wiring through UTTypes, scene URL handling, `ImportService`, `OstXmlParser`, `CabExtractor`, and SQLite import.
- Verified static SQLite table-name coverage against desktop `database_creator.py`: iOS has all 64 desktop table names plus `_AppMeta`.
- Verified OBJ/DXF/Three.js writer and share-flow source paths.

### Corrections made
- Changed broad "complete/ported" wording to source-confirmed status where build/device/runtime behavior has not been validated.
- Downgraded PDF/page rendering wording: iOS uses CoreGraphics but `PDFCanvasView` draws page 1 only; multi-page PDF selection and overlay compositing are not implemented/proven.
- Tightened schema wording from broad parity to table-name coverage plus fixture validation.
- Clarified that OSP import is source-wired but still needs real package validation.
- Clarified that Manifold is source-wired and linked, but robustness still needs clean build and stress testing.
- Clarified export status: OBJ/DXF/Three.js source paths are wired, while OST/OSP export and PDF annotation export remain missing.

### Remaining uncertain items
- Clean build/link on a fresh checkout.
- Device validation for bgfx/Metal, picking readback, camera controls, and share sheets.
- Real `.ost`/`.osp` fixture comparison with desktop.
- PDF page mapping, overlay compositing, rotations, and OSP path handling.
- Quantity parity for metric UOMs, attachments, rounding, holes, negatives, slope, grid, and curved lengths.

---

## 2026-05-15 - Deeper Desktop/iOS Source Comparison

### What was verified
- Compared the iOS repo against the desktop/source repo at `C:\Users\fjimeno\Documents\Programming\Python\OSTVisualizerLicense`.
- Verified the iOS renderer is still bgfx/Metal, replacing the earlier software-renderer/OpenGL/Metal blocker notes.
- Verified `.ost` XML import, `.osp` package import, SQLite persistence, project listing/loading/deletion, and UIKit document import/export workflows are implemented on iOS.
- Verified the iOS SQLite schema mirrors the desktop OST table set closely, with iOS metadata added separately, but full fixture-level schema round-trip validation is still needed.
- Verified core domain entities and shape IDs are ported for the visualization/editing subset.
- Verified Manifold is linked and used for boolean subtraction in render/export mesh generation.

### Gaps found or clarified
- PDF annotation export remains blocked: no QPDF integration or replacement annotation writer was found.
- OST/OSP export round-trip is not ported; iOS currently exports OBJ, DXF, and Three.js HTML only.
- Count shape mesh parity is partial: circle/ellipse and generic boxes exist, but desktop-specific rhombus, triangle, hexagon, octagon, and ellipse width/depth behavior need parity work.
- Metric UOM handling is partial: desktop supports metric normalization, while the iOS domain service currently covers the imperial OST UOM codes.
- Attachment quantities are partial: footprint/perimeter inputs are still passed as TODO zero values in page quantity aggregation.
- Desktop snap/backout workflows are only partially represented by iOS grid/angle snapping, editing gestures, undo/redo, and negative toggles.
- PDF/page viewing exists through CoreGraphics, but multi-page, overlay, rotation, and coordinate mapping need real OSP validation.

### Tracking files updated
- `PORTING_BLOCKERS.md`: added OST/OSP export round-trip as an active parity blocker and split partial gaps from true blockers.
- `PORTING_STATUS.md`: expanded source-confirmed, partial, missing, risk, and validation sections from the cross-codebase comparison.
- `PORTING_MAP.md`: replaced the high-level map with a source-to-source module matrix.
- `PORTING_PLAN.md`: reordered remaining work around validation, round-trip export, PDF export, geometry/quantity parity, and editing parity.
- `PORTING_STATUS.json`: synchronized with the updated Markdown dashboard.

### Remaining manual verification
- Clean build from a fresh checkout and device run.
- Fixture comparison for desktop vs iOS imports, schema rows, loaded project model, and quantities.
- Large project performance and memory testing on target iOS hardware.
- Real OSP validation for PDFs, overlays, rotations, and page coordinate mapping.
- Boolean stress tests with dense negative takeoffs and mixed condition types.

---

## 2026-05-15 - Porting Tracker Refresh

### What was verified
- Renderer pipeline is now bgfx/Metal: `Rendering/Renderer.mm` initializes `bgfx::RendererType::Metal`, `Rendering/BgfxView.mm` uses `CAMetalLayer`, generated bgfx shaders are used, and `Config/Project.plist` links bgfx plus Metal/MetalKit.
- GLM is not required by current iOS source. Curved and linear mesh generation is implemented in `Core/Meshing` with portable C++ math.
- Manifold is present and linked: `Libs/Manifold/lib/libmanifold.a`, Manifold headers, `-lmanifold` in `Config/Project.plist`, and `Core/Geometry/boolean_ops.cpp` uses Manifold operations.
- PDF viewing no longer depends on PDFium. OSP import extracts PDFs and `PlanView/Components/PDFCanvasView.mm` renders PDFs with CoreGraphics/CGPDF.
- QPDF/PDF annotation export remains open. No QPDF or replacement PDF writer implementation was found.
- MDB/Access access is replaced on iOS by `.ost` XML parsing, `.osp` CAB extraction, and SQLite storage through `Core/Import`, `Core/Persistence`, and `Services/ImportService.mm`.
- PySide6/Qt UI is replaced by UIKit controllers and views under `Controllers/` and `PlanView/`.
- File import/export workflows are implemented through UTType registration, document picker/scene URL handling, `ImportService`, `ExportService`, and UIKit sharing.

### Tracking files updated
- `PORTING_BLOCKERS.md`: split current state into resolved blockers, active blockers, deferred items, obsolete historical blockers, and current risks.
- `PORTING_STATUS.md`: refreshed high-level state and explicitly documented bgfx/Metal as the current renderer.
- `PORTING_MAP.md`: refreshed module mapping from desktop concepts to current iOS equivalents.
- `PORTING_PLAN.md`: marked completed work complete and reduced remaining work to validation, PDF annotation export, polish, and deferred parity.
- `PORTING_STATUS.json`: refreshed to match the Markdown statuses and blocker names.

### Remaining manual verification
- Clean build on a fresh environment or CI.
- Device testing with large real `.ost`/`.osp` projects.
- Manifold boolean stress testing for dense negative takeoffs.
- Multi-page PDF/overlay mapping validation.
- PDF annotation export design/implementation path.

---

## 2026-03-23 — Initial Analysis & Planning

### What was examined
- Full Python source tree: 289 files across 4 layers (presentation, application, domain, infrastructure)
- Full C++ extensions: 41 source files across 12 nanobind modules
- Existing iOS project: 10 source files (working software 3D renderer demo)
- Entry point: `Visualizer.pyw` → `main.py` → Qt app + DI container → MainWindow
- Rendering pipeline: Takeoffs → MeshBuilder → Boolean ops → Geometries → ost_renderer (OpenGL)
- Data pipeline: pyodbc → MDB/Access databases → Domain entities
- Dependencies: PySide6 6.10.2, pyodbc, Nuitka, C++17, Qt6, GLAD, GLM, Manifold, PDFium, QPDF

### Key findings

1. **Rendering uses two paths**:
   - **Native**: `mesh_view.py` → `ost_renderer` C++ module (OpenGL via GLAD/GLM/Qt6)
   - **Export**: Three.js HTML renderer for file export
   - iOS will use the native path approach with a new renderer

2. **The C++ mesh pipeline is the core value**:
   - `mesh_builder.py` (Python) orchestrates mesh creation
   - `boolean_ops.cpp` (C++) performs boolean operations
   - `mesh_repair.cpp` (C++) validates and repairs meshes
   - `earcut.hpp` (C++) triangulates polygons
   - These are the highest-value pieces to port

3. **9 of 12 C++ modules are portable** with no Windows dependencies:
   - vec_types, mesh_data, mesh_repair, feature_edges, geom_utils, coord_transform, earcut, dxf, image
   - 2 need external libraries: linear_geom (GLM), boolean_ops (Manifold)
   - 2 are Windows-only: winevent, cab

4. **The iOS project already has a working foundation**:
   - Software 3D rasterizer with Phong shading
   - Touch controls (orbit, pan, zoom)
   - CADisplayLink render loop
   - `MathUtils.hpp` provides Vec3/Vec4/Mat4/Color types similar to C++ renderer

5. **Python cannot run on iOS practically**:
   - PySide6 has no iOS support
   - pyodbc has no iOS support
   - Embedding CPython is possible but complex and heavyweight
   - Decision: Port essential logic to C++, skip Python embedding

### Architecture decisions made

| # | Decision | Rationale |
|---|----------|-----------|
| 1 | Port C++ core first | Already compiled, portable, highest value |
| 2 | Keep software renderer for MVP | Already working; Metal later |
| 3 | Skip Python embedding | Too complex; port logic to C++ instead |
| 4 | Use JSON for data loading | Avoids MDB/pyodbc; simple to implement |
| 5 | Defer licensing | Not needed for prototype |
| 6 | Defer PDF features | Needs PDFium/QPDF iOS builds |
| 7 | Defer boolean operations | Needs Manifold iOS build |

### What was created
- `PORTING_PLAN.md` — 7-phase porting strategy
- `PORTING_STATUS.md` — Module-by-module status tracking
- `PORTING_STATUS.json` — Machine-readable status
- `PORTING_MAP.md` — Desktop source → iOS target mapping
- `PORTING_BLOCKERS.md` — Blockers, platform issues, risks
- `PORTING_LOG.md` — This file

### What changed
- No code changes yet — analysis phase only

### What remains (next steps)
1. ~~**Phase 1**: Copy portable C++ modules into iOS project~~ → DONE (see below)
2. **Phase 2**: Integrate C++ mesh data with iOS renderer
3. **Phase 3**: Port Python domain entities to C++
4. **Phase 4**: Create data loading pipeline (MDB → JSON → iOS)

---

## 2026-03-23 — Phase 1: Portable C++ Core Copied

### What was done
Copied 9 portable C++ modules (17 files) from the desktop C++ extensions into the iOS project.

### Directory structure created
```
Core/
├── Geometry/
│   ├── vec_types.hpp          (direct copy)
│   ├── mesh_data.hpp          (direct copy)
│   ├── mesh_repair.hpp        (direct copy)
│   ├── mesh_repair.cpp        (direct copy)
│   ├── feature_edges.hpp      (direct copy)
│   ├── feature_edges.cpp      (direct copy)
│   ├── geom_utils.hpp         (include path adjusted: ../common/vec_types.hpp → vec_types.hpp)
│   ├── geom_utils.cpp         (direct copy)
│   ├── coord_transform.hpp    (include path adjusted: ../common/vec_types.hpp → vec_types.hpp)
│   ├── coord_transform.cpp    (direct copy)
│   └── earcut.hpp             (direct copy, header-only third-party)
├── Export/
│   ├── dxf_writer.hpp         (include path adjusted: mesh_data.hpp → ../Geometry/mesh_data.hpp)
│   └── dxf_writer.cpp         (direct copy)
└── Image/
    ├── image_tint.hpp          (direct copy)
    └── image_tint.cpp          (direct copy)
```

### Include path adjustments made
- `geom_utils.hpp`: `#include "../common/vec_types.hpp"` → `#include "vec_types.hpp"` (same directory now)
- `coord_transform.hpp`: `#include "../common/vec_types.hpp"` → `#include "vec_types.hpp"` (same directory now)
- `dxf_writer.hpp`: `#include "mesh_data.hpp"` → `#include "../Geometry/mesh_data.hpp"` (cross-directory reference)

### Constraint noted
- Metal framework is NOT available in this build environment
- Only CoreGraphics and QuartzCore are available
- Software rasterizer (Renderer.mm) is the production renderer

### What remains
1. ~~Add these C++ files to the Xcode build (Project.plist or equivalent)~~ → see Phase 2 below
2. ~~Verify compilation on iOS target~~ → PENDING BUILD TEST
3. ~~**Phase 2**: Create a `MeshLoader` bridge~~ → DONE (see below)
4. **Phase 3**: Port Python domain entities (Takeoff, Condition, Page) to C++ structs
5. **Phase 4**: Create data loading pipeline

---

## 2026-03-23 — Phase 2: MeshLoader Bridge & Namespace Fix

### What was done

1. **Fixed Vec3 name collision** in `vec_types.hpp`:
   - `vec_types.hpp` defined `using Vec3 = std::array<double, 3>` in the global namespace
   - `MathUtils.hpp` defines `struct Vec3 { float x, y, z; }` in the global namespace
   - These would conflict in any translation unit including both
   - **Fix**: Wrapped vec_types.hpp aliases in `ost_types` namespace
   - Updated `geom_utils.hpp` and `coord_transform.hpp` with `using ost_types::Vec2;`

2. **Created MeshLoader bridge** (`MeshLoader.hpp` + `MeshLoader.cpp`):
   - Converts `CppMeshData` (double-precision vertices, uint32 face indices) to renderer format
   - Produces `LoadedMesh` struct with float positions, smooth-shaded normals, and color
   - Uses raw pointers to avoid including `vec_types.hpp` (sidesteps name collision entirely)
   - Computes per-vertex normals by accumulating area-weighted face normals

3. **Extended Renderer** (`Renderer.h` + `Renderer.mm`):
   - Added `addMeshWithVertices:vertexCount:faces:faceCount:colorR:g:b:` — accepts raw CppMeshData arrays
   - Added `clearMeshes`, `fitCameraToMeshes`, `meshTriangleCount`
   - Added `showDemoCubes` toggle to switch between demo and mesh rendering
   - Added `_cameraTarget` to orbit around mesh center (not hardcoded origin)
   - Added `_renderLoadedMesh:vp:lightPos:lightColor:eye:` — iterates triangles with back-face culling, projection, Phong shading
   - Disabled auto-orbit when meshes are loaded
   - Camera auto-fits to mesh bounding box via `fitCameraToMeshes`

4. **Added test meshes** in `ViewController.mm`:
   - Created `makeBoxMesh()` helper using `ost_geometry::CppMeshData` (proves the ported types work)
   - Loads 3 test meshes: wall section (teal), column (orange), floor slab (grey)
   - Disables demo cubes, fits camera to meshes
   - Stats label shows mesh triangle count
   - Tap toggles between mesh view and cube demo

### Files created
```
MeshLoader.hpp     — LoadedMesh struct + loadMeshFromRaw() declaration
MeshLoader.cpp     — double→float conversion + normal computation
```

### Files modified
```
Core/Geometry/vec_types.hpp       — wrapped in ost_types namespace
Core/Geometry/geom_utils.hpp      — added using ost_types::Vec2
Core/Geometry/coord_transform.hpp — added using ost_types::Vec2
Renderer.h                        — added mesh loading API + showDemoCubes
Renderer.mm                       — mesh rendering loop + camera target + mesh storage
ViewController.mm                 — test mesh loading via CppMeshData → bridge → renderer
```

### Type system note
The project now has two Vec3 types that coexist safely:
- `ost_types::Vec3` = `std::array<double, 3>` — used by the ported C++ geometry core
- `::Vec3` = `struct { float x, y, z; }` — used by MathUtils.hpp and the software renderer
The `MeshLoader` bridge converts between them (double→float) at the boundary.

### What remains
1. ~~**Build verification**: Confirm all files compile on the LDE build system~~ → DONE
2. ~~**Phase 3**: Port Python domain entities to C++ structs~~ → DONE (see below)
3. **Phase 4**: Create data loading pipeline (MDB → JSON → iOS)
4. **Phase 5**: Optimize software rasterizer for production mesh sizes

---

## 2026-03-23 — Phase 3: Domain Model & Mesh Pipeline

### What was done

1. **Created domain structs** (Core/Domain/):
   - `Types.hpp` — ConditionType (Linear/Area/Count/Attachment), ShapeId (Square/Circle/Triangle/Rectangle/Rhombus/Ellipse/Hexagon/Octagon), Pattern enums
   - `Condition.hpp` — geometry-relevant fields from `condition.py`: uid, name, condition_type, thickness, height, width, depth, rise, run, shape, color_fill, z_value, is_top, pattern, display_size, drop_run, drop_value, layer_visible. Includes `get_rgb()` for BGR int → RGB float conversion.
   - `Takeoff.hpp` — from `takeoff.py`: uid, condition_uid, page_uid, area_uid, position, rotation, curve, parent_uid, is_negative. Includes `is_hole()` and `has_valid_position()` helpers.
   - `Page.hpp` — from `page.py`: uid, name, width, height, scale_factor1/2, rotation, layer_visible, page_index, takeoffs vector.

2. **Created MeshGenerator** (Core/Meshing/MeshGenerator.hpp/.cpp):
   - `generate_linear_mesh()` — wall box along a line. Ported from `calc_linear_mesh_verts` in `linear_geom.cpp`. Adapted from Z-up to Y-up coordinate system.
   - `generate_count_mesh()` — rectangular prism at a point. Ported from `calc_count_mesh_verts` in `radial.py`. Supports rotation.
   - `generate_cylinder_mesh()` — circular prism. Ported from `calc_radial_mesh_verts` in `radial.py`. Includes center vertices and fan caps.
   - `generate_area_mesh()` — polygon extrusion. Ported from `calc_area_mesh_verts` + `calc_area_faces` in `area.py`. Uses mapbox earcut for triangulation. Handles polygon orientation for correct winding.
   - All functions output `ost_geometry::CppMeshData` directly.

3. **Created MeshFactory** (Core/Meshing/MeshFactory.hpp/.cpp):
   - `create_mesh_for_takeoff()` dispatches to linear/count/area based on condition type. Ported from `mesh_factory.py`.
   - Handles dimension defaults (min 1.0), display_size scaling for count items, is_top z-offset adjustment.
   - Returns `MeshResult` with CppMeshData + RGB color extracted from condition.
   - Accepts `scale_ratio` for coordinate unit conversion.

4. **Updated ViewController.mm**:
   - Removed `makeBoxMesh()` hardcoded helper.
   - `_loadTestMeshes` now creates domain objects (Takeoff + Condition) and generates geometry through `ost_meshing::create_mesh_for_takeoff()`.
   - 3 test meshes: wall (linear, teal), column (count, orange), floor slab (area, grey).
   - Full pipeline: `Domain → MeshFactory → CppMeshData → MeshLoader → Renderer`

### Python source files analyzed
- `domain/entities/takeoff.py` — 9 fields ported (out of ~12)
- `domain/entities/condition.py` — 18 fields ported (out of ~40)
- `domain/entities/page.py` — 9 fields ported (out of ~20)
- `infrastructure/visualization/meshing/mesh_factory.py` — dispatch logic ported
- `infrastructure/visualization/core/mesh_generator.py` — 4 generators ported (linear, count, cylinder, area)
- `infrastructure/visualization/core/geometry/linear.py` → C++ native (`calc_linear_mesh_verts`)
- `infrastructure/visualization/core/geometry/radial.py` — `calc_count_mesh_verts`, `calc_radial_mesh_verts` ported
- `infrastructure/visualization/core/geometry/area.py` — `calc_area_mesh_verts`, `calc_area_faces` ported
- `infrastructure/visualization/utils/mesh.py` — `get_box_faces`, face generation ported inline
- `infrastructure/visualization/core/shapes.py` — ShapeId enum + basic dispatch ported
- `infrastructure/visualization/services/color_service.py` — BGR→RGB extraction ported

### Files created
```
Core/Domain/Types.hpp          — enums (ConditionType, ShapeId, Pattern)
Core/Domain/Condition.hpp      — Condition struct with get_rgb()
Core/Domain/Takeoff.hpp        — Takeoff struct with position vector
Core/Domain/Page.hpp           — Page struct with takeoffs
Core/Meshing/MeshGenerator.hpp — geometry generation API
Core/Meshing/MeshGenerator.cpp — linear, count, cylinder, area generators
Core/Meshing/MeshFactory.hpp   — MeshResult + create_mesh_for_takeoff()
Core/Meshing/MeshFactory.cpp   — dispatch + dimension handling
```

### Files modified
```
ViewController.mm              — domain-driven mesh generation replaces hardcoded boxes
```

### Coordinate system note
The iOS MeshGenerator uses Y-up convention (matching the renderer):
- X, Z = horizontal plane (ground)
- Y = vertical (up)

The Python/desktop pipeline uses Z-up. The MeshGenerator adapts the geometry algorithms from Z-up to Y-up during generation. When real data flows in (Phase 4), the coordinate swap will be handled at the data loading boundary.

### What was NOT ported (kept minimal per Phase 3 scope)
- Curved linear meshes (needs GLM or curve subdivision)
- Area mesh holes and slope
- Rhombus, isosceles triangle, polygon prisms (only square box and cylinder)
- Full ShapeSpec with polygon_params
- Bid, Project, Layer, Config, NamedView entities
- MeshBuilder orchestrator (process_takeoffs_to_meshes)
- Full coordinate transformation system (using simple scale_ratio instead)
- Full ColorService (grayscale, opacity, pattern-based color modes)

### What remains
1. ~~**Build verification**: Confirm Phase 3 .cpp files compile on LDE~~ → DONE (see below)
2. **Phase 4**: Create data loading pipeline (MDB → JSON → iOS)
3. **Phase 5**: Optimize software rasterizer for production mesh sizes
4. **Phase 6**: iOS UI (project selector, page selector, toolbar)

---

## 2026-03-23 — Phase 3 Build Verification & Fix

### What was done

1. **Verified all Phase 3 source files compile on the LDE build system** — confirmed the app builds correctly with the new Core/Meshing/*.cpp files.

2. **Fixed portability issue** in `Core/Meshing/MeshGenerator.cpp`:
   - **Problem**: Line 17 included `<corecrt_math_defines.h>`, a Windows-only Microsoft CRT header that provides `M_PI`. This header does not exist on iOS/clang.
   - **Fix**: Replaced with a portable `#ifndef M_PI` / `#define M_PI` fallback. On Apple platforms, `M_PI` is available from `<cmath>` by default, so the fallback acts as a safety net.

3. **Full code audit** — reviewed all include paths, namespace usage, API consistency, and portability:
   - All relative include paths resolve correctly (e.g., `"../Geometry/mesh_data.hpp"` from `Core/Meshing/`)
   - No other Windows-specific or desktop-specific dependencies found
   - `ost_domain`, `ost_geometry`, `ost_meshing` namespaces used consistently
   - ViewController.mm API calls match Renderer.h declarations
   - LDE build system auto-discovers .cpp files recursively — no manual registration needed

### Files modified
```
Core/Meshing/MeshGenerator.cpp — replaced #include <corecrt_math_defines.h> with portable M_PI define
```

### Audit results — no other issues found
- Domain headers (Types.hpp, Condition.hpp, Takeoff.hpp, Page.hpp): header-only, pure C++17, no platform deps
- MeshGenerator.hpp/.cpp: correct include paths, earcut integration works, Y-up convention consistent
- MeshFactory.hpp/.cpp: correct domain type usage, dimension defaults match Python source
- MeshLoader bridge: API matches between ViewController.mm → Renderer.h → MeshLoader.hpp
- CppMeshData: `vector<array<double,3>>` layout compatible with `const double *` cast in addMeshWithVertices

### What remains
1. ~~**Phase 4**: Create data loading pipeline (MDB → JSON → iOS)~~ → DONE (see below)
2. **Phase 5**: Optimize software rasterizer for production mesh sizes
3. **Phase 6**: iOS UI (project selector, page selector, toolbar)

---

## 2026-03-23 — Phase 4: Data Loading Pipeline

### What was done

1. **Created Python MDB → JSON converter** (`Tools/export_ost.py`):
   - Standalone script: `python export_ost.py <file.ost> [--bid <uid>] [--output <file.json>]`
   - Opens .ost files via pyodbc/ODBC
   - Reads pages (dimensions, scale factors), conditions (geometry fields + z_value extraction from name), takeoffs (parsed positions)
   - Includes position parser ported from `infrastructure/parsers/position_parser.py` (semicolon-separated floats, XML entity cleanup, trailing zero trim)
   - Includes z_value extractor ported from `extract_z_value_from_name` (imperial feet/inches, metric m/cm → inches)
   - Handles layer visibility (BidLayers → BidConditions join)
   - Filters to valid takeoffs only (known condition + non-empty position)
   - `--list` flag to enumerate bids without exporting

2. **Created C++ project data container** (`Core/Data/ProjectData.hpp`):
   - `ost_data::ProjectData` struct with `pages`, `conditions` (unordered_map by UID), `takeoffs` (vector)
   - `page_scale_ratio(page_uid)` helper computes `sf2/sf1`

3. **Created ObjC++ JSON loader** (`ProjectLoader.h` + `ProjectLoader.mm`):
   - Uses `NSJSONSerialization` — no external dependencies
   - `loadBundledResource:` for app-bundled JSON files
   - `loadFromFile:` for arbitrary paths
   - `loadFromData:` for raw NSData
   - Populates `ost_domain::Condition`, `ost_domain::Takeoff`, `ost_domain::Page` structs from JSON dictionaries
   - Type-safe helpers: `nsstr()`, `nsdbl()`, `nsint()`, `nsbool()`

4. **Created sample project data** (`Resources/sample_project.json`):
   - "Sample Office Building" — a small construction scene
   - 1 page, 6 conditions, 14 takeoffs
   - 4 exterior walls (linear, teal-blue), 2 interior partitions (linear, green)
   - 4 square columns + 2 round columns (count, dark blue)
   - 1 floor slab + 1 ceiling (area, grey/light)
   - All in world units (scale_factor1 = scale_factor2 = 1.0)

5. **Updated ViewController.mm**:
   - `_loadProjectData` tries: bundled resource → Documents directory → built-in fallback
   - `_generateMeshesFromProject:` iterates all takeoffs, looks up conditions, computes `sr = 1.0 / page_scale_ratio`, generates meshes via MeshFactory
   - Skips invisible layers, holes (needs boolean ops), and negative takeoffs
   - `_loadBuiltInTestScene` preserves the Phase 3 hardcoded test data as fallback
   - Pinch zoom now scales proportionally to camera distance (works at any scale)
   - Camera distance limits increased: 1.0 – 500.0 (supports real building scales)

6. **Updated Renderer.mm** for variable-scale scenes:
   - Far plane scales with camera distance: `max(dist * 4, 100)`
   - Light position orbits around camera target (not origin) and scales with distance
   - Fog start/range scale with far plane instead of hardcoded values

### JSON format (version 1)
```json
{
  "format_version": 1,
  "project_name": "...",
  "bid_name": "...",
  "pages": { "<uid>": { "name", "width", "height", "scale_factor1", "scale_factor2", "rotation", "page_index" } },
  "conditions": { "<uid>": { "name", "type", "thickness", "height", "width", "depth", "rise", "run", "shape", "color_fill", "z_value", "is_top", "pattern", "display_size", "drop_run", "drop_value", "layer_visible" } },
  "takeoffs": [ { "uid", "condition_uid", "page_uid", "area_uid", "position", "rotation", "curve", "parent_uid", "is_negative" } ]
}
```

### Coordinate transformation approach
- Positions in JSON are in raw OST page coordinates (same as database)
- Page scale factors (`scale_factor1`, `scale_factor2`) are included per page
- iOS computes `scale_ratio = sf2 / sf1`, passes `sr = 1.0 / scale_ratio` to MeshFactory
- MeshFactory multiplies all coordinates and dimensions by `sr`, effectively dividing by scale_ratio
- This matches the desktop pipeline: `transform_to_3d(ost_x, ost_y, scale_ratio) = {-(ost_x/ratio), ost_y/ratio}`
- Note: X negation from the desktop `transform_to_3d` is NOT applied yet (deferred — affects mirroring only)

### Files created
```
Tools/export_ost.py        — Python MDB → JSON converter (standalone, requires pyodbc)
Core/Data/ProjectData.hpp  — C++ project data container
ProjectLoader.h            — ObjC++ JSON loader API
ProjectLoader.mm           — NSJSONSerialization → C++ domain structs
Resources/sample_project.json — Sample office building (14 takeoffs, 6 conditions)
```

### Files modified
```
ViewController.mm          — JSON-driven mesh loading with fallback to built-in scene
Renderer.mm                — Dynamic far plane, scaled light/fog for variable-size scenes
```

### Python source files analyzed
- `infrastructure/mdb/mdb_reader.py` — connect_to_mdb, parse_file, hierarchy parsing
- `infrastructure/mdb/components/bid_data_reader.py` — conditions, takeoffs, pages SQL queries
- `infrastructure/mdb/ost_schema.py` — table names (BidConditions, BidTakeoffs, BidPages, etc.)
- `infrastructure/parsers/position_parser.py` — parse_position, extract_z_value_from_name
- `infrastructure/parsers/utils/parser.py` — decode_value, parse_float helpers
- `domain/entities/condition.py` — full Condition dataclass (40 fields)
- `domain/entities/takeoff.py` — full Takeoff dataclass (9 fields)
- `domain/entities/bid_page_info.py` — full BidPageInfo dataclass
- `infrastructure/visualization/meshing/mesh_builder.py` — process_takeoffs_to_meshes coordinate flow
- `domain/services/coordinate_transformation_service.py` — OSTCoordinateSystem, scale_ratio = sf2/sf1

### What was NOT implemented (kept minimal per Phase 4 scope)
- X coordinate negation from `transform_to_3d` (only affects mirroring — cosmetic)
- Multi-page rendering (all takeoffs rendered together regardless of page)
- Page image/overlay loading (needs PDF/image rendering)
- Annotation loading (highlights, dimensions, text — not needed for 3D mesh view)
- Area selections / typed areas (filter which takeoffs to show per area)
- Hierarchy browsing (project → bid selection UI)
- OSP file format support (alternative to OST)

### What remains
1. ~~**Build verification**: Confirm ProjectLoader.mm compiles on LDE~~ → DONE
2. ~~**Phase 5**: Optimize software rasterizer for production mesh sizes~~ → DONE (see below)
3. **Phase 6**: iOS UI (project selector, page selector, toolbar)

---

## 2026-03-23 — Phase 5: Renderer Optimization & Scene Polish

### What was done

1. **Cached bounding volumes at load time** (MeshLoader.hpp/.cpp):
   - Added `boundsMin`, `boundsMax`, `center`, `radius` fields to `LoadedMesh`
   - Computed in `loadMeshFromRaw()` after position conversion — no per-frame recomputation
   - Removed `computeBounds()` method (was O(n) per call, now O(1) field access)
   - `fitCameraToMeshes` uses cached bounds directly

2. **Dynamic near/far planes** (Renderer.mm):
   - Near plane scales with camera distance in mesh mode: `max(dist * 0.005, 0.01)` — prevents z-fighting on large scenes
   - Demo mode keeps near = 0.1 (fine for small cube grid)
   - Far plane tightened around scene: `max(dist + sceneRadius * 2, sceneRadius * 4)` — better z-buffer precision
   - Cached `_sceneRadius` (half maxExtent) computed once at mesh load time

3. **Camera-follow light for mesh mode** (Renderer.mm):
   - Mesh mode: light positioned above eye (`eye.y + dist * 0.5`) — consistent lighting as user orbits
   - Demo mode: orbiting light preserved (animated shadows)
   - Eliminates distracting shadow motion in construction viewing mode

4. **Per-frame fog precomputation** (Renderer.mm):
   - `_fogStart` and `_invFogRange` computed once per frame, stored as ivars
   - Rasterizer inner loop uses `(fogDist - _fogStart) * _invFogRange` — eliminates per-pixel division and two multiplications
   - Fog start tied to scene radius when available: `max(sceneRadius * 3, farPlane * 0.4)` — keeps scene content fog-free
   - Demo mode fog uses `farPlane * 0.3` (unchanged behavior)

5. **Mesh-level depth culling** (Renderer.mm `_renderLoadedMesh:`):
   - Before iterating triangles, checks mesh bounding sphere against near/far planes
   - Uses `dot(forward, meshCenter - eye)` vs `nearPlane ± radius`
   - Skips entire mesh (all per-triangle work) when off-screen depth-wise
   - Cheap: one normalize + one dot product per mesh per frame

6. **Demo cube cleanup** (ViewController.mm):
   - `[_cubes removeAllObjects]` after `fitCameraToMeshes` — frees 49 CubeInstance objects
   - Tap handler guarded: no toggle to demo mode when cubes are cleared

7. **Initial camera angle** (Renderer.mm `fitCameraToMeshes`):
   - Pitch increased from 0.35 to 0.45 radians (~26° vs ~20°) — slightly more elevated for construction plan viewing

### Files modified
```
MeshLoader.hpp     — cached boundsMin/Max/center/radius, removed computeBounds()
MeshLoader.cpp     — bounds computation at end of loadMeshFromRaw()
Renderer.mm        — dynamic near/far, camera-follow light, per-frame fog, mesh culling, scene radius cache
ViewController.mm  — demo cube cleanup + tap handler guard
```

### Performance characteristics
- For the 14-takeoff sample scene (~200-300 triangles): no visible speedup (already fast)
- For larger scenes (100+ takeoffs, 2000+ triangles): reduced per-frame overhead from cached bounds, fog precomputation, and mesh culling
- Z-buffer precision improved by tighter near/far planes — eliminates z-fighting artifacts on large scenes

### What was NOT done (deferred)
- Multi-threaded rasterization via GCD (larger scope, defer to Phase 5b)
- Full frustum culling (left/right/top/bottom planes — near/far only for now)
- Transparency/sorted rendering (needs back-to-front order, defer)
- LOD for distant meshes (not needed at current triangle counts)
- Render-to-texture at reduced resolution for interactive frame rates (not needed yet)

### What remains
1. ~~**Build verification**: Confirm Phase 5 changes compile on LDE~~ → DONE
2. ~~**Phase 6**: iOS UI (project selector, page selector, toolbar)~~ → DONE (see below)

---

## 2026-03-23 — Phase 6: Minimum iOS UI

### What was done

1. **Page selector** (horizontal scrolling bar at top):
   - UIScrollView with pill-shaped UIButtons below the stats label
   - "All" button shows all takeoffs from all pages
   - Per-page buttons filter takeoffs by `page_uid`
   - Selected page highlighted in blue; others in semi-transparent dark
   - Hidden when no project is loaded or project has no pages
   - Sorted by `page_index` then by name

2. **Bottom toolbar** (5 actions):
   - Semi-transparent dark bar with thin top border, above safe area
   - "Reset" — resets camera yaw/pitch to default (0.5/0.45)
   - "−" — zoom out (distance × 1.25, max 500)
   - "+" — zoom in (distance × 0.8, min 1)
   - "Fit" — calls `fitCameraToMeshes` to frame all visible geometry
   - "Project" — opens project picker action sheet
   - UIStackView with evenly distributed UIButton (custom type, white text)

3. **Project picker** (UIAlertController action sheet):
   - Scans bundled JSON resources via `[[NSBundle mainBundle] pathsForResourcesOfType:@"json"]`
   - Scans Documents directory for user-transferred JSON files
   - "Built-in Test Scene" option loads the hardcoded fallback scene
   - "Cancel" dismisses
   - iPad-compatible via `popoverPresentationController.sourceView` anchor
   - Each selection calls `_loadProject:` which clears meshes, rebuilds page list, regenerates

4. **Page-filtered mesh generation** (`_generateMeshesForCurrentPage`):
   - Replaces old `_generateMeshesFromProject:` which loaded all takeoffs unconditionally
   - Filters takeoffs by `_currentPageUID` when set (empty string = all pages)
   - Clears and regenerates meshes on each page switch
   - Calls `fitCameraToMeshes` after generation for automatic framing

5. **Gesture recognizer isolation**:
   - ViewController conforms to `UIGestureRecognizerDelegate`
   - Pan and pinch gestures configured with delegate
   - `gestureRecognizer:shouldReceiveTouch:` prevents gestures on toolbar buttons, page buttons, and scroll view
   - Eliminates conflict between orbit/zoom and UI button taps

6. **Tap handler removed**:
   - Old tap handler toggled demo cubes; now replaced by Project picker and toolbar controls
   - Demo cube toggle is available via "Built-in Test Scene" in project picker

### Data flow for page switching
```
User taps page button → _pageButtonTapped:
  → sets _currentPageUID (or "" for All)
  → _highlightSelectedPage (updates button colors)
  → _generateMeshesForCurrentPage
    → [_renderer clearMeshes]
    → iterates _currentProject.takeoffs (filtered by page_uid)
    → creates meshes via MeshFactory
    → [_renderer fitCameraToMeshes]
```

### Data flow for project switching
```
User taps "Project" → _handleProjectPicker
  → UIAlertController lists bundled + Documents + test scene
  → User selects → _loadProject:
    → stores _currentProject
    → builds _pageList (sorted by page_index)
    → _renderer.showDemoCubes = NO
    → _populatePageSelector (creates page buttons)
    → _generateMeshesForCurrentPage (loads "All" by default)
```

### Files modified
```
ViewController.mm  — Phase 6: page selector, toolbar, project picker, page-filtered mesh generation, gesture isolation
```

### Files unchanged
```
ViewController.h   — no API changes needed (ViewController interface is minimal)
Renderer.h/mm      — no changes (existing API sufficient)
ProjectLoader.h/mm — no changes (existing API sufficient)
MeshLoader.hpp/cpp — no changes
MathUtils.hpp      — no changes
```

### What was NOT done (deferred)
- Condition visibility sidebar (toggle individual conditions on/off)
- Bid tree browser (multi-project hierarchy)
- Export dialog (DXF/OBJ/HTML)
- Settings/preferences screen
- Annotation tools
- Undo/redo
- Full SwiftUI rewrite

### What remains
1. **Build verification**: Confirm Phase 6 changes compile on LDE
2. **Phase 7+**: Extended features (PDF, export, licensing, boolean ops)

---

## 2026-03-23 — Phase 5c: Visual Style (Gray Background + Directional Lights)

### What was done

1. **Gray background** (matching desktop dark theme):
   - Changed clear color from `0xFF1A1A2E` (dark blue-grey) to `0xFF353535` (neutral gray, R=G=B=53)
   - Updated fog color to match background (`kBgGray = 53/255 ≈ 0.208`)

2. **Three-point directional lighting** (desktop renderer style):
   - Key light: (0.577, 0.577, 0.577) intensity 0.6 — upper-right-front
   - Fill light: (-0.577, 0.577, -0.577) intensity 0.3 — upper-left-back
   - Rim light: (0, -0.707, -0.707) intensity 0.2 — lower-back
   - Ambient: 0.2
   - Matches desktop's `opaque_fragment_shader` 3-light setup (adapted from Z-up to Y-up)
   - No specular component (desktop also uses pure Lambert diffuse)

### Desktop renderer reference
- Source: `cpp_extensions/src/renderer/renderer.cpp` lines 301-326
- Shader: `opaque_fragment_shader` — 3 directional lights, ambient 0.2, key/fill/rim at 0.6/0.3/0.2
- Background: default (0.08, 0.08, 0.08), overridden by Qt palette (~#353535 dark theme)

---

## 2026-03-23 — Phase 5c (revision): Smooth Lambert Shading

### What was done

1. **Removed true flat shading** — per-face constant-color rasterization caused visible triangulation artifacts:
   - Diagonal seams on quads (two triangles per quad had slightly different normals)
   - Faceting on cylinders and curved meshes
   - Inconsistent shading across coplanar earcut-triangulated polygons
   - Removed `FlatVert` struct and `_rasterizeFlatTriangle:` method entirely

2. **Implemented smooth-normal Lambert rasterizer** (`_rasterizeLambertTriangle:`):
   - Interpolates smooth vertex normals per pixel (from MeshLoader's area-weighted normals)
   - Normalizes interpolated normal before lighting
   - Lambert diffuse only: `ambient + sum(max(dot(norm, lightDir), 0) * intensity)`
   - No specular, no pow(), no view vector, no half-vector, no reflection
   - Per-pixel fog using interpolated world position
   - 3 fixed directional lights (key/fill/rim) — static, do not move with camera

3. **Updated `_renderLoadedMesh:`**:
   - Builds `ScreenVert` with smooth vertex normals from `mesh.normals[]` (not face normals)
   - Face normal still computed for back-face culling only (unnormalized dot — cheaper)
   - Degenerate triangle skip via `area2 < 1e-8f`
   - Calls `_rasterizeLambertTriangle:` instead of flat rasterizer

4. **Performance vs old Phong path**:
   - Removed: specular (pow, reflection vector, view vector, half-vector)
   - Removed: camera-follow point light distance computation
   - Kept: per-pixel normal interpolation + normalize + 3 dot products + fog
   - ~25 float ops/pixel (was ~90+ with Phong, ~5 with flat)
   - Acceptable for 0.5x resolution software rasterizer

### What was preserved
- Gray background (0xFF353535) and fog matching background
- Demo cubes still use old `_rasterizeTriangle:` with Phong (demo path untouched)
- All Phase 5 optimizations (cached bounds, dynamic planes, mesh culling, fog precomputation)
- Camera controls, mesh loading, page/project UI all unchanged

### Files modified
```
Renderer.mm  — removed FlatVert + flat rasterizer, added smooth Lambert rasterizer, rewrote _renderLoadedMesh
```

### Files unchanged
```
Renderer.h         — no API changes
ViewController.mm  — no changes
MeshLoader.hpp/cpp — no changes (smooth normals already computed here)
MathUtils.hpp      — no changes
ProjectLoader.h/mm — no changes
```

---

## 2026-03-23 — Phase 5c (unification): Single Lambert Shading Path

### What was done

1. **Unified all rendering to single Lambert rasterizer**:
   - Demo cubes, floor, and loaded meshes now all use `_rasterizeLambertTriangle:`
   - Consistent lighting across all geometry — no visual differences between demo and project
   - Added `checkerboard:(BOOL)` parameter for floor pattern support

2. **Removed Phong shading entirely**:
   - Deleted `_rasterizeTriangle:` method (old Phong rasterizer with specular, pow, reflection)
   - Deleted `phongShade()` function from MathUtils.hpp
   - Deleted `Vertex` and `Triangle` structs from MathUtils.hpp (unused)

3. **Removed dynamic light computation**:
   - Deleted camera-follow light logic (mesh mode)
   - Deleted orbiting demo light animation
   - Deleted `lightPos` and `lightColor` variables from `renderFrameWithTime:`
   - Removed `lightPos`/`lightColor` parameters from all internal render methods

4. **Simplified method signatures**:
   - `_renderFloorWithVP:eye:` (was `_renderFloorWithVP:lightPos:lightColor:eye:time:`)
   - `_renderCubeWithModel:vp:baseColor:eye:` (was `...lightPos:lightColor:eye:`)
   - `_renderLoadedMesh:vp:eye:` (was `...lightPos:lightColor:eye:`)
   - `_rasterizeLambertTriangle:b:c:eye:checkerboard:` (single unified rasterizer)

### Code removed (lines saved)
- ~90 lines of Phong rasterizer
- ~35 lines of phongShade/Vertex/Triangle definitions
- ~15 lines of dynamic light computation
- Total: ~140 lines removed, renderer reduced from 665 to 563 lines

### What was preserved
- Gray background and fog (unchanged)
- Back-face culling (unchanged)
- Smooth vertex normals for loaded meshes (unchanged)
- Per-face normals for demo cubes (same visual — cube faces are flat)
- Checkerboard floor pattern (ported to Lambert rasterizer)
- All Phase 5 optimizations (cached bounds, dynamic planes, mesh culling)
- Camera controls, mesh loading, page/project UI unchanged

### Files modified
```
Renderer.mm   — unified to single Lambert rasterizer, removed Phong path + dynamic lights
MathUtils.hpp — removed phongShade(), Vertex, Triangle (dead code)
```

### Files unchanged
```
Renderer.h         — no API changes
ViewController.mm  — no changes
MeshLoader.hpp/cpp — no changes
ProjectLoader.h/mm — no changes
```

---

## 2026-03-23 — Phase 5c (flat shading): Quantized Flat Shading

### Problem

Smooth Lambert shading (per-pixel interpolated vertex normals) introduced:
- Visible gradients on flat surfaces (half-dark/half-light meshes)
- Corner shading artifacts from area-weighted normal averaging
- Poor performance (~25 ops/pixel for per-pixel normalize + 3 dot products + fog)
- Previous flat shading attempt (pre-smooth) had diagonal seams on quads and earcut polygons
  due to floating-point differences in face normals of coplanar triangles

### Solution

Per-face flat shading with **quantized normals** — combines seam-free flat appearance with
minimal per-pixel cost:

1. Compute geometric face normal from cross product
2. Normalize, then quantize: `roundf(n * 2048) / 2048`, re-normalize
3. Coplanar triangles get identical quantized normals → identical lighting → no seams
4. Compute Lambert lighting once per triangle (ambient + 3 directional lights)
5. Rasterizer inner loop: only barycentric interpolation + depth test + write constant packed color (~5 ops/pixel)
6. Per-face fog computed from triangle centroid (not per-pixel)

### What was done

1. **Added normal quantization constant**: `kNormSnap = 2048.0f`
2. **Replaced `_rasterizeLambertTriangle:` with `_rasterizeTriangle:b:c:lighting:eye:checkerboard:`**:
   - Accepts pre-computed `lighting` float instead of doing per-pixel lighting
   - Non-checker path: pre-packs constant ARGB color, inner loop is just depth test + write
   - Checker path: retains per-pixel position interpolation for floor pattern + per-pixel fog
3. **Updated `_renderFloorWithVP:eye:`**: computes per-face lighting for floor normal (0,1,0)
4. **Updated `_renderCubeWithModel:vp:baseColor:eye:`**: computes per-face lighting per cube face
5. **Updated `_renderLoadedMesh:vp:eye:`**: quantized face normal → per-face lighting, no vertex normals
6. **Updated pipeline comment**: `Per-face Lambert → Constant-color Rasterize → Z-buffer`

### Performance impact

- Per-pixel: ~5 ops (was ~25 with smooth Lambert)
- Per-triangle: +6 ops for quantization + lighting (negligible vs saved per-pixel work)
- Net: ~5x fewer ops per pixel for non-checkerboard geometry

### Files modified
```
Renderer.mm — quantized flat shading: new rasterizer, updated all render methods, removed smooth Lambert path
```

### Files unchanged
```
Renderer.h         — no API changes
MathUtils.hpp      — no changes (worldNorm field in ScreenVert kept for compatibility)
ViewController.mm  — no changes
MeshLoader.hpp/cpp — smooth normals still computed but unused by renderer
ProjectLoader.h/mm — no changes
```

---

## 2026-03-23 — Phase 5c (fog removal): Remove Fog for Clean Flat Shading

### Problem

Per-face fog caused triangulation artifacts on flat-shaded area elements because fog distance
varied slightly across coplanar triangles (different centroids → different fog factors →
visible seams). Fog also added unnecessary per-triangle computation and obscured the CAD-style
rendering goal.

### What was done

1. **Removed all fog computation**: deleted `_fogStart`, `_invFogRange` ivars, per-frame fog
   distance calculation, per-face fog blending in rasterizer, per-pixel fog in checkerboard path
2. **Removed `kBgGray` constant**: only used for fog blending
3. **Removed `eye` parameter from rasterizer**: `_rasterizeTriangle:b:c:lighting:checkerboard:`
   (was `...lighting:eye:checkerboard:`), since eye was only used for fog distance
4. **Removed `worldNorm` from ScreenVert struct**: completely unused after quantized flat shading
5. **Simplified rasterizer**: non-checker inner loop is now purely barycentric + depth + write constant color
6. **Updated `fitCameraToMeshes` comment**: "fog/culling/far-plane" → "culling/far-plane"

### What was preserved
- Gray background (kBgARGB = 0xFF353535)
- Per-face quantized Lambert lighting (kNormSnap=2048, 3-point directional)
- Checkerboard floor pattern (per-pixel position interpolation for pattern only)
- All camera, UI, mesh loading, depth buffer unchanged

### Files modified
```
Renderer.mm — removed all fog logic, eye param from rasterizer, worldNorm from ScreenVert
```

### Files unchanged
```
Renderer.h         — no API changes
MathUtils.hpp      — no changes
ViewController.mm  — no changes
MeshLoader.hpp/cpp — no changes
ProjectLoader.h/mm — no changes
```

---

## 2026-03-23 — Phase 5d: Rasterizer Optimization (Incremental + Parallel)

### Problem

Software rasterizer FPS dropped significantly when zoomed in because each triangle covered more
pixels, and the per-pixel inner loop recomputed barycentric coordinates from scratch (~11 float
ops), tested all 3 edge functions, and branched between solid/checker paths every pixel.

### What was done

1. **Incremental barycentric + depth stepping**: Pre-compute barycentric gradients (dw/dx, dw/dy)
   and depth gradients once per triangle. Seed at (x0+0.5, y0+0.5), then step row seeds by dy
   per scanline and pixel values by dx across. Inner loop reduced from ~11 ops to ~3 adds.

2. **Scanline span clipping**: Analytically compute valid X range per scanline where all 3
   barycentric weights are non-negative. Eliminates ~50% of iterations (all outside-triangle
   pixels) and removes the 3-comparison inside-triangle test from the inner loop entirely.
   Uses `clipScanline()` static inline helper.

3. **Separate solid/checker methods**:
   - `_rasterizeTriangleSolid:b:c:packedColor:` — depth step + compare + write (~4 ops/pixel).
     No worldPos, no barycentric weights after clipping, no branching.
   - `_rasterizeTriangleChecker:b:c:darkColor:lightColor:` — incremental worldPos X/Z stepping
     for pattern, pre-packed dark/light colors (~8 ops/pixel). No per-pixel color math.
   - Deleted old `_rasterizeTriangle:b:c:lighting:checkerboard:` method.

4. **Local pointers + pre-packed colors**: Cached `_framebuffer`, `_depthBuffer`, `_width` as
   locals before the loop. Color packing moved to call sites (`packARGB()` helper). Checker
   dark/light colors pre-packed once per floor render.

5. **GCD parallel scanline bands**: Triangles with ≥64 scanlines dispatched to 4 parallel bands
   via `dispatch_apply`. Each band writes to independent rows — no data races, no locks.
   Small triangles use serial path (no dispatch overhead).

6. **Call site cleanup**:
   - `_renderFloorWithVP:` — removed unused `eye` parameter, pre-packs checker colors
   - `_renderCubeWithModel:` — packs color at call site, removed worldPos matrix multiply per vertex
   - `_renderLoadedMesh:` — packs color at call site, removed worldPos copy per vertex

### Performance summary

| Path | Before | After | Improvement |
|------|--------|-------|-------------|
| Solid inner loop | ~11 ops/pixel + 50% waste | ~4 ops/pixel, no waste | ~5x |
| Checker inner loop | ~25 ops/pixel + 50% waste | ~8 ops/pixel, no waste | ~6x |
| Large triangles (GCD) | 1 core | 4 cores | ~3-4x additional |
| Cube vertex setup | matrix multiply for worldPos | removed | saves ~600 mat muls/frame |

### Files modified
```
Renderer.mm — complete rasterizer rewrite: incremental stepping, scanline clipping, solid/checker
              split, GCD parallel bands, packARGB/clipScanline helpers, call site updates
```

### Files unchanged
```
Renderer.h         — no API changes
MathUtils.hpp      — no changes
ViewController.mm  — no changes
MeshLoader.hpp/cpp — no changes
ProjectLoader.h/mm — no changes
```

---

## 2026-03-23 — Phase 6b: Folder Hierarchy & Multi-Page Selection

### What was done

1. **Created `Folder` domain entity** (`Core/Domain/Folder.hpp`):
   - Ported from `domain/entities/folder.py`
   - Fields: `uid`, `name`, `description`, `page_uids` (child pages), `subfolders` (recursive `unordered_map<string, Folder>`)
   - `all_page_uids()` — recursively collects all page UIDs in folder and subfolders
   - `empty()` — recursive check for pruning empty folders
   - MDB source: `BidPageFolders` table (UID, Name, Description, ParentUID)

2. **Added `folder_uid` field to `Page`** (`Core/Domain/Page.hpp`):
   - Maps to `BidPageFolderUID` column in MDB
   - Empty string for pages not assigned to any folder

3. **Updated `ProjectData`** (`Core/Data/ProjectData.hpp`):
   - Added `folders` — root-level folder hierarchy (`unordered_map<string, Folder>`)
   - Added `pages_without_folder` — UIDs of pages not in any folder

4. **Updated `export_ost.py`** (`Tools/export_ost.py`):
   - `read_pages()` now reads `BidPageFolderUID` column, includes `folder_uid` per page
   - New `read_folders()` function:
     - Queries `BidPageFolders` table (`UID, Name, Description, ParentUID`)
     - Assigns pages to folders via `folder_uid`
     - Builds parent→subfolder tree from `ParentUID`
     - Prunes empty folders (no pages, no non-empty subfolders)
   - JSON output now includes `folders` and `pages_without_folder`
   - Format version bumped from 1 to 2

5. **Updated `ProjectLoader.mm`**:
   - Parses `folder_uid` from page JSON
   - New `_parseFolder:uid:` recursive parser builds `ost_domain::Folder` tree from JSON
   - Parses `pages_without_folder` array
   - Backward compatibility: if no folder data in JSON, all pages treated as folderless

6. **Rewrote page selector in `ViewController.mm`**:
   - Replaced single-page `_currentPageUID` with multi-select `_selectedPageUIDs` (`std::set<string>`)
   - Page bar shows folder buttons (bold, ▸ prefix, orange highlight) followed by their pages
   - Tapping a folder toggles all its pages (recursive `all_page_uids()`)
   - Tapping a page toggles that individual page
   - "All" button clears selection (shows everything)
   - Backward compatible: projects without folders show flat page list as before
   - Folder buttons get `kFolderTagBase` tags, pages get `kPageTagBase` tags
   - `_generateMeshesForSelectedPages` filters by `_selectedPageUIDs` set

### JSON format (version 2 additions)
```json
{
  "format_version": 2,
  "folders": {
    "<uid>": {
      "uid": "...",
      "name": "...",
      "description": "...",
      "page_uids": ["<page_uid>", ...],
      "subfolders": { "<uid>": { ... } }
    }
  },
  "pages_without_folder": ["<page_uid>", ...],
  "pages": { "<uid>": { ..., "folder_uid": "<folder_uid>" } }
}
```

### Data flow for folder selection
```
User taps folder button → _selectorButtonTapped:
  → folder.all_page_uids() collects all recursive page UIDs
  → if all already selected: deselect all → else: select all
  → _highlightSelection (updates button colors, folder=orange, page=blue)
  → _generateMeshesForSelectedPages
    → [_renderer clearMeshes]
    → iterates _currentProject.takeoffs (filtered by _selectedPageUIDs set)
    → creates meshes via MeshFactory
    → [_renderer fitCameraToMeshes]
```

### Files created
```
Core/Domain/Folder.hpp — Folder entity with recursive subfolder hierarchy
```

### Files modified
```
Core/Domain/Page.hpp       — added folder_uid field
Core/Data/ProjectData.hpp  — added folders map + pages_without_folder
Tools/export_ost.py        — folder reading, page folder_uid, format v2
ProjectLoader.mm           — folder parsing, backward compat
ViewController.mm          — multi-select page/folder UI, set-based filtering
```

### Files unchanged
```
Renderer.h/mm      — no changes
MathUtils.hpp      — no changes
MeshLoader.hpp/cpp — no changes
ProjectLoader.h    — no API changes (internal _parseFolder: is private)
ViewController.h   — no API changes
```

### What remains
1. **Build verification**: Confirm Phase 6b changes compile on LDE
2. **Re-export sample_project.json**: Run export_ost.py on a real project with folders to test
3. **Phase 7+**: Extended features (PDF, export, licensing, boolean ops)

---

## 2026-03-23 — Phase 6b (revision): Selection UX Fixes

### What was done

1. **Fixed `this` capture error** (`ViewController.mm`):
   - ObjC++ methods cannot capture `this` in C++ lambdas
   - Changed folder sort lambda to capture `const auto &folders` local reference instead

2. **Default to first page on project load** (`ViewController.mm`):
   - `_loadProject:` now pre-selects the first page (by `page_index` then name)
   - Previously showed all pages on project switch

3. **Removed "All" button** (`ViewController.mm`):
   - Deleted `kAllTag` constant and "All" button creation from `_populatePageSelector`
   - Removed `kAllTag` handling from `_selectorButtonTapped` and `_highlightSelection`

4. **Folder tap replaces selection** (`ViewController.mm`):
   - Tapping a folder now clears `_selectedPageUIDs` and inserts only that folder's pages
   - Previously toggled: second tap deselected all folder pages → empty set → showed everything
   - Clicking the same folder twice is now idempotent (re-selects same pages)

5. **Fixed dangling folder_uid edge case** (`Tools/export_ost.py`):
   - Pages whose `BidPageFolderUID` points to a non-existent folder now get `folder_uid` cleared to `""`
   - Previously such pages had non-empty `folder_uid` but appeared in `pages_without_folder` →
     iOS UI would not show them under any folder AND skip them in the orphan section

### Files modified
```
ViewController.mm  — this capture fix, first-page default, removed All button, folder replaces selection
Tools/export_ost.py — clear dangling folder_uid
```

---

## 2026-03-23 — Phase 7: Deferred Feature Porting

### What was done

1. **Reviewed and classified all deferred items** from Phases 3–6:
   - Multi-page rendering: marked as DONE (was completed in Phase 6b)
   - Removed from all deferred lists across all tracking files
   - Classified remaining items into: ready to port / blocked / no longer needed / low priority

2. **Ported OBJ export** (`Core/Export/obj_writer.hpp` + `obj_writer.cpp`):
   - Wavefront OBJ + MTL file writer following the same `ost_geometry` namespace as `dxf_writer`
   - Supports grouped meshes with per-group materials (colors)
   - `add_mesh()` accepts CppMeshData + group name + RGB color
   - `add_layered_meshes()` for batch export
   - `save()` writes both .obj and .mtl files
   - Sanitizes group/material names (spaces → underscores, special chars removed)
   - OBJ 1-based vertex indexing with correct global offsets across groups

3. **Added condition visibility toggle** (`ViewController.mm` — `_handleLayerToggle`):
   - "Layers" button added to bottom toolbar
   - Action sheet lists all conditions with checkmark/cross prefix showing visibility
   - Tapping a condition toggles `layer_visible` and regenerates meshes
   - Re-shows the action sheet after toggle so user can change multiple layers
   - "Show All" / "Hide All" bulk actions
   - Conditions sorted alphabetically by name

4. **Added OBJ export UI** (`ViewController.mm` — `_handleExport` + `_exportOBJ`):
   - "Export" button added to bottom toolbar
   - Generates meshes matching current page selection and layer visibility
   - Writes to temp directory, then shares via UIActivityViewController
   - Shares both .obj and .mtl files (AirDrop, Files, etc.)
   - Shows "Nothing to Export" alert if no visible meshes

5. **Updated all 6 tracking files** to reflect Phase 7 progress.

### Deferred items classification result

| Classification | Items |
|---------------|-------|
| **Ready to port** | DXF export UI, X coord negation, subfolder indentation, Three.js HTML export |
| **Blocked (needs library)** | PDF rendering (PDFium/PDFKit), PDF annotation (QPDF), boolean ops (Manifold), curved meshes (GLM), FBX export (FBX SDK) |
| **No longer needed for iOS** | License validation, update checking, database monitoring, employee/payroll dialogs |
| **Deferred (low priority)** | Bid tree view, settings/preferences, annotation views, cover sheet dialog |

### Files created
```
Core/Export/obj_writer.hpp  — OBJ+MTL writer API (OBJWriter, OBJMaterial)
Core/Export/obj_writer.cpp  — OBJ+MTL writer implementation
```

### Files modified
```
ViewController.mm   — Layers toggle button + handler, Export button + OBJ share sheet
PORTING_PLAN.md     — Phase 7 section, multi-page removed from deferred lists
PORTING_STATUS.md   — Phase 7 summary, condition toggle + OBJ export done
PORTING_STATUS.json — Phase 7 metadata, updated counts and notes
PORTING_MAP.md      — OBJ writer mapping, conditions_sidebar marked done
PORTING_BLOCKERS.md — B-005 partially resolved
PORTING_LOG.md      — This entry
```

### What remains
1. ~~**DXF export UI**: Wire existing dxf_writer to share sheet~~ → DONE (see below)
2. ~~**X coordinate negation**: Apply negation in MeshFactory~~ → DONE (see below)
3. ~~**Subfolder indentation**: Indent page buttons under their parent folder~~ → DONE (see below)
4. **Build verification**: Confirm all Phase 7 changes compile on LDE
5. **Phase 7+**: Evaluate GLM header-only inclusion for curved linear meshes

---

## 2026-03-23 — Phase 7 (continued): DXF Export, X Negation, Subfolder Indent, Scope Cleanup

### What was done

1. **Fixed LayeredMesh compile error** (`Core/Geometry/mesh_data.hpp` + `Core/Export/dxf_writer.hpp`):
   - `LayeredMesh` struct was defined in `dxf_writer.hpp` but `obj_writer.hpp` used it without including that header
   - Moved `LayeredMesh` to `mesh_data.hpp` (shared location) since both OBJ and DXF writers need it
   - Added `#include <string>` to `mesh_data.hpp` for `std::string` dependency
   - Removed duplicate definition from `dxf_writer.hpp`

2. **Added DXF export UI** (`ViewController.mm`):
   - Added "Export DXF (wireframe)" option to the Export action sheet
   - `_exportDXF` method generates meshes matching current page selection + layer visibility
   - Creates per-condition layers with correct RGB colors
   - Writes wireframe DXF (mesh edges as lines) to temp directory
   - Shares via UIActivityViewController

3. **Implemented X coordinate negation** (`Core/Meshing/MeshFactory.cpp`):
   - Desktop `transform_to_3d` computes `{-(ost_x / ratio), ost_y / ratio}`
   - Added negation to all 3 mesh creation functions: `create_linear`, `create_count`, `create_area`
   - Linear: `x1 = -t.position[0] * sr`, `x2 = -t.position[2] * sr`
   - Count: `x = -t.position[0] * sr`
   - Area: `verts.emplace_back(-t.position[j] * sr, ...)`
   - This corrects the mirroring difference between iOS and desktop rendering

4. **Added subfolder indentation in page selector** (`ViewController.mm`):
   - `_addSubfolderButtons:` now takes a `depth:` parameter for recursive indentation
   - Each subfolder gets a dimmed label with `▹` prefix before its pages
   - Labels use smaller/semibold font and 50% white text to distinguish from buttons
   - Deeper nesting adds proportional spacing prefix
   - Updated call site to pass `depth:0` for first level

5. **Cleaned up porting plan scope**:
   - Removed all Windows-specific items (winevent, cab, HWID, monitoring)
   - Removed licensing, update checking, employee/payroll from scope entirely
   - Removed cover sheet, menu controller from deferred lists
   - Updated decision log with scope decisions
   - Simplified Python modules assessment to focus on visualization + export only
   - Cleaned up platform differences (removed resolved items P-003 through P-006)
   - Updated all blocker statuses (B-005 partially resolved, B-006 resolved)

### Files created
```
(none — all changes to existing files)
```

### Files modified
```
Core/Geometry/mesh_data.hpp — added LayeredMesh struct + #include <string>
Core/Export/dxf_writer.hpp  — removed LayeredMesh (moved to mesh_data.hpp)
Core/Export/obj_writer.hpp  — updated comment about LayeredMesh location
Core/Meshing/MeshFactory.cpp — X coordinate negation in all 3 mesh creators
ViewController.mm           — DXF export UI, subfolder indentation with depth param, dxf_writer include
PORTING_PLAN.md             — scope cleanup, removed Windows/desktop-only items, updated Phase 7
PORTING_STATUS.md           — updated summary counts, Phase 7 items, removed out-of-scope subsystems
PORTING_STATUS.json         — updated counts, phase7_notes, phase6_ui entries
PORTING_MAP.md              — removed desktop-only infrastructure entries
PORTING_BLOCKERS.md         — resolved B-006, cleaned up platform differences and risks
PORTING_LOG.md              — this entry
```

### What remains
1. ~~**Layer system**~~ → DONE (see below)
2. **Build verification**: Confirm all Phase 7 changes compile on LDE
3. **Three.js HTML export**: Only remaining "ready to port" item (pure string generation)
4. **Phase 8+**: GLM headers for curved meshes, PDFKit for PDF rendering

---

## 2026-03-23 — Phase 7 (continued): Real Layer-Based Visibility System

### What was done

1. **Inspected desktop Layer/CdnType schema**:
   - `BidLayers` table: UID, Name, Show, Sequence — per-bid visibility layers
   - `CdnTypes` table: UID, Name — global condition type categories
   - `BidConditions.BidLayerUID` → links condition to its layer
   - `BidConditions.CdnTypeUID` → links condition to its type category
   - Desktop `is_layer_visible()` checks layer's `visible` flag; defaults to true if no layer

2. **Created C++ domain structs**:
   - `Core/Domain/Layer.hpp` — uid, name, visible, sequence
   - `Core/Domain/CdnType.hpp` — uid, name

3. **Updated Condition.hpp**:
   - Added `layer_uid`, `cdn_type_uid`, `cdn_type_name` fields
   - `layer_visible` retained for backward compat with v1/v2 JSON

4. **Updated ProjectData.hpp**:
   - Added `layers` and `cdn_types` maps
   - Added `is_condition_visible(condition)` helper that checks layer visibility

5. **Updated export_ost.py** (JSON v3):
   - New `read_layers()` reads BidLayers with Name, Show, Sequence
   - New `read_cdn_types()` reads CdnTypes with Name
   - `read_conditions()` now receives layers + cdn_types, stores `layer_uid`, `cdn_type_uid`, `cdn_type_name`
   - `format_version` bumped to 3
   - Output includes `layers` and `cdn_types` top-level keys

6. **Updated ProjectLoader.mm**:
   - Parses `layers` dict → `ost_domain::Layer` structs
   - Parses `cdn_types` dict → `ost_domain::CdnType` structs
   - Conditions now load `layer_uid`, `cdn_type_uid`, `cdn_type_name`
   - Backward compat: v1/v2 JSONs without layers/cdn_types load fine

7. **Replaced Layers UI** (`ViewController.mm`):
   - When layers exist: shows real layers sorted by sequence, toggle shows/hides all linked conditions
   - When no layers (v1/v2 JSON): falls back to per-condition visibility (old behavior)
   - Show All / Hide All toggle all layers (not conditions)

8. **Updated mesh generation + export visibility**:
   - `_generateMeshesForSelectedPages`, `_exportOBJ`, `_exportDXF` all use `is_condition_visible()` when layers exist
   - Falls back to `condition.layer_visible` for v1/v2 JSON

### Files created
```
Core/Domain/Layer.hpp   — Layer struct (uid, name, visible, sequence)
Core/Domain/CdnType.hpp — CdnType struct (uid, name)
```

### Files modified
```
Core/Domain/Condition.hpp  — added layer_uid, cdn_type_uid, cdn_type_name
Core/Data/ProjectData.hpp  — added layers, cdn_types maps + is_condition_visible()
Tools/export_ost.py        — read_layers(), read_cdn_types(), JSON v3 with layer/type export
ProjectLoader.mm           — parse layers + cdn_types, condition layer_uid/cdn_type fields
ViewController.mm          — real layer-based Layers UI, layer visibility in mesh gen + exports
PORTING_PLAN.md            — Phase 7 steps 7-10, Layer/CdnType in entities
PORTING_STATUS.md          — updated summary counts, domain structs table
PORTING_STATUS.json        — updated domain_model, phase7_notes, counts
PORTING_MAP.md             — Layer.hpp and CdnType.hpp mappings
PORTING_LOG.md             — this entry
```

### What remains
1. **Build verification**: Confirm all changes compile
2. **Re-export sample_project.json**: Run export_ost.py with v3 format on real project to test layers
3. ~~**Three.js HTML export**~~ → DONE (see below)

---

## 2026-03-23 — Phase 7 (continued): Three.js Export + Layers UX Overhaul

### What was done

1. **Layers UX overhaul** (`ViewController.mm`):
   - Replaced the re-opening action sheet with a persistent UITableView in a sheet
   - Each layer row has a checkmark (visible) or no accessory (hidden)
   - Tapping a row toggles visibility instantly — mesh regenerates in place
   - "Show All" and "Hide All" buttons in the navigation bar
   - "Done" button to dismiss — user stays in the panel until they explicitly close it
   - Sheet uses `UISheetPresentationControllerDetent` (medium/large) with grabber on iOS 15+
   - UITableViewDataSource/Delegate implemented directly on ViewController

2. **Removed backward compatibility code**:
   - Removed `_handleLayerToggleFallback:` method entirely
   - Removed all `_currentProject.layers.empty()` → `condition.layer_visible` fallback branches
   - All 3 visibility checks (mesh gen, OBJ export, DXF export) now use `is_condition_visible()` uniformly
   - `is_condition_visible()` already handles missing layer_uid gracefully (returns true)

3. **Three.js HTML export** (`Core/Export/threejs_writer.hpp/.cpp`):
   - Ported from desktop `infrastructure/visualization/renderers/threejs/`
   - Self-contained HTML file with embedded JSON scene data
   - Three.js loaded from unpkg CDN (v0.152.0)
   - Coordinate transform: `(x, y, z)` → `(x, z, -y)` matching desktop
   - Per-vertex normals computed from face geometry
   - Camera auto-positioned based on scene bounds (center + 1.5x size offset)
   - 3-point lighting: ambient + key + fill + rim
   - MeshPhongMaterial with flat shading, double-sided, per-mesh color
   - OrbitControls for mouse/touch interaction
   - Responsive canvas resizing
   - `ThreeJSWriter::add_mesh()` / `save()` API matching OBJ/DXF pattern

4. **Export menu updated** (`ViewController.mm`):
   - Added "Export HTML (3D viewer)" option
   - `_exportThreeJS` generates meshes, writes HTML to temp dir, shares via UIActivityViewController

### Files created
```
Core/Export/threejs_writer.hpp — ThreeJSWriter API
Core/Export/threejs_writer.cpp — HTML template + JSON scene builder
```

### Files modified
```
ViewController.mm   — Layers UX (UITableView sheet), backward compat removal, Three.js export, objc/runtime import
PORTING_PLAN.md     — Phase 7 steps 11-13
PORTING_STATUS.md   — Updated counts
PORTING_STATUS.json — Updated counts and phase7_notes
PORTING_MAP.md      — Three.js mapping
PORTING_LOG.md      — This entry
```

### What remains
1. ~~**Architecture refactor**~~ → DONE (see below)
2. **Build verification**: Confirm all changes compile
3. **Re-export sample_project.json** with v3 format to test layer system
4. **Phase 8+**: GLM headers for curved meshes, PDFKit for PDF rendering

---

## 2026-03-23 — Phase 8: Architecture Refactor

### What was done

Refactored the largest file (`ViewController.mm`, 1148 lines) into clean architecture layers.

**Analysis of ViewController.mm before refactor:**
- UI setup + layout (presentation) ✓ stays
- Toolbar + camera actions (presentation) ✓ stays
- Layer toggle UI + table view (presentation) ✓ stays
- Export orchestration: OBJ, DXF, Three.js (~240 lines) → **extracted to ExportService**
- Project loading + built-in test scene (~110 lines) → **extracted to ProjectService**
- Page selection + mesh generation (~90 lines) → **extracted to ProjectService**
- Page/folder selector UI (presentation) ✓ stays
- Render loop + gestures (presentation) ✓ stays

**New files created:**

1. **`ExportService.h/.mm`** (application layer, 171 lines):
   - `+exportOBJ:selectedPages:` → returns `NSArray<NSURL *>` or nil
   - `+exportDXF:selectedPages:` → returns `NSArray<NSURL *>` or nil
   - `+exportThreeJS:selectedPages:` → returns `NSArray<NSURL *>` or nil
   - Shared `generateVisibleMeshes()` function eliminates the triplicated takeoff loop
   - Returns file URLs — ViewController only handles the share sheet presentation

2. **`ProjectService.h/.mm`** (application layer, 247 lines):
   - Owns `ProjectData`, `selectedPageUIDs`, `pageList`, `folderOrder`, `sortedLayerUIDs`
   - `loadDefaultProjectIntoRenderer:` — tries bundled → Documents → built-in test
   - `loadProject:` — sets project, builds page/folder lists, default selection
   - `togglePage:` / `selectFolder:` — page selection mutations
   - `generateMeshesIntoRenderer:` — iterates visible takeoffs, sends to renderer
   - `loadBuiltInTestSceneIntoRenderer:` — fallback test scene

**ViewController.mm after refactor (807 lines, -30%):**
- Pure presentation: UI setup, toolbar, page bar, layer panel, project picker, gestures, render loop
- All export methods are 3-line wrappers: `[self _shareExportURLs:[ExportService export...]]`
- Mesh generation is a 1-line wrapper: `[_projectService generateMeshesIntoRenderer:_renderer]`
- Project loading delegates to `_projectService`

**Architecture now matches the target:**
```
Presentation:  ViewController.mm — UI, touch, render loop
Application:   ProjectService.mm — project/selection/mesh orchestration
               ExportService.mm  — file export orchestration
Infrastructure: Core/Export/      — OBJ, DXF, Three.js file writers
                Core/Meshing/     — mesh generation
                ProjectLoader.mm  — JSON parsing
Domain:         Core/Domain/      — Takeoff, Condition, Page, Layer, CdnType, Folder
                Core/Data/        — ProjectData container
```

### Files created
```
ProjectService.h    — application layer API
ProjectService.mm   — project loading, page selection, mesh generation
ExportService.h     — application layer API
ExportService.mm    — OBJ, DXF, Three.js export orchestration
```

### Files modified
```
ViewController.mm   — reduced from 1148 → 807 lines, delegates to services
PORTING_PLAN.md     — Phase 7 step 14 (architecture refactor)
PORTING_STATUS.md   — updated counts, new files in iOS project table
PORTING_STATUS.json — updated counts, new files
PORTING_MAP.md      — ProjectService + ExportService mappings
PORTING_LOG.md      — this entry
```

### What remains
1. ~~**Advanced meshing**~~ → DONE (see below)
2. **Build verification**: Confirm all changes compile
3. **Re-export sample_project.json** with v3 format

---

## 2026-03-23 — Phase 9: Advanced Meshing (Curves, Slopes, Holes)

### What was done

Ported the three remaining deferred meshing features from the desktop pipeline.

1. **Linear slope** (`MeshGenerator.cpp`):
   - `generate_linear_mesh` now accepts `rise`/`run` parameters
   - Computes `v_chg = chord_length * |rise| / |run|`
   - Adjusts Y at start/end vertices: ascending shifts end up, descending shifts start up
   - Both bottom and top vertex rows are sloped in parallel

2. **Area slope** (`MeshGenerator.cpp`):
   - `generate_area_mesh` now accepts `rise`/`run`/`rotation` parameters
   - Projects each vertex onto a rotated axis to compute slope progress
   - Per-vertex Y: `y = y_offset + thickness + progress * slope_height`
   - Ascending/descending logic matches desktop `calc_area_mesh_verts`
   - Hole vertices also get the same per-vertex slope Y

3. **Area holes** (`MeshGenerator.cpp`):
   - `generate_area_mesh` now accepts a vector of hole polygons
   - Earcut triangulation receives outer ring + hole rings via `vector<vector<Point>>`
   - Earcut flat index remapping maps to our vertex layout (outer_bot, outer_top, hole0_bot, hole0_top, ...)
   - Side walls generated for each hole ring with reversed winding
   - Hole polygon orientation detected via signed area

4. **Curved linear mesh** (`MeshGenerator.cpp`):
   - New `generate_curved_linear_mesh` function
   - **Arc fit**: Finds circle center via perpendicular bisectors of two chords (P1→C, C→P2). Validates by checking radii equality (tolerance 0.1).
   - **Bezier fallback**: Quadratic Bezier `B(t) = (1-t)²P1 + 2(1-t)tC + t²P2` when arc fit fails.
   - **Adaptive segmentation**: 6–64 segments based on chord distance, curve distance, and offset.
   - **4-strip wall generation**: inner_bot, outer_bot, inner_top, outer_top strips with averaged tangent vectors for smooth normals.
   - **Slope on curves**: Per-point Y offset interpolated along curve parameter.
   - **End caps**: Triangle pairs at both ends connecting all 4 strips.
   - **No GLM dependency**: Pure C++ math (atan2, hypot, cos, sin, clamp). B-001 blocker resolved.

5. **MeshFactory updates** (`MeshFactory.cpp/.hpp`):
   - `create_mesh_for_takeoff` now accepts optional holes parameter
   - `create_linear` detects curved path (`curve >= 0`, position.size() >= 7)
   - Computes control point from midpoint + perpendicular offset (negated per desktop)
   - Passes rise/run to both straight and curved linear generators
   - `create_area` passes holes, rise, run, rotation to area generator

6. **Hole grouping** (`ProjectService.mm`, `ExportService.mm`):
   - New `build_hole_map` function scans takeoffs for children (`is_hole() == true`)
   - Groups by `parent_uid` → list of scaled/negated hole polygons
   - Both rendering and export paths pass holes to `create_mesh_for_takeoff`

### Files modified
```
Core/Meshing/MeshGenerator.hpp — new signatures: slope params, curved linear, area holes
Core/Meshing/MeshGenerator.cpp — slope helpers, generate_curved_linear_mesh, area slope+holes
Core/Meshing/MeshFactory.hpp   — holes parameter on create_mesh_for_takeoff
Core/Meshing/MeshFactory.cpp   — curve detection, slope passthrough, holes passthrough
ProjectService.mm              — build_hole_map, pass holes to mesh generation
ExportService.mm               — build_hole_map, pass holes to export mesh generation
PORTING_PLAN.md                — Phase 9 section, deferred items marked done
PORTING_STATUS.md              — updated counts, Phase 9 row
PORTING_STATUS.json            — linear_geom status: done, blocked count: 4
PORTING_BLOCKERS.md            — B-001 resolved (GLM not needed)
PORTING_LOG.md                 — this entry
```

### What remains
1. **Build verification**: Confirm all Phase 9 changes compile
2. **Re-export sample_project.json** with v3 format to test layers + curved meshes

---

## 2026-03-24 — Phase 10: OST/XML Import with SQLite Storage

### Compilation fixes (pre-Phase 10)
- earcut template instantiation causing compiler hang: isolated into earcut_impl.cpp/hpp
- MeshGenerator.cpp (589 lines) split into 4 files: gen_linear.cpp, gen_count.cpp, gen_curved.cpp, gen_area.cpp + mesh_helpers.hpp
- IDE multi-thread compilation bug resolved by user (single-thread setting)
- Removed sacrificial zzz_build_anchor.cpp, reverted MeshFactory.mm back to .cpp

### Camera improvements (pre-Phase 10)
- Two-finger pan: added UIPanGestureRecognizer with min/maxNumberOfTouches=2, camera-relative world-space panning
- Exposed cameraTargetX/Y/Z properties on Renderer for pan support
- Extended pitch rotation limits from [0.05, 1.4] to [-1.48, 1.48] (allows viewing below meshes)
- View reset only on no-pages→some-pages transition (not on page switching)
- Simultaneous gesture recognition for pinch + 2-finger pan

### Phase 10 implementation

**Goal**: Replace JSON project loading with direct .ost (XML) import on iOS, backed by local SQLite.

**New files created (13):**

Core/Persistence/ (pure C++):
- sqlite3.h + sqlite3.c — SQLite amalgamation (vendored)
- OstDatabase.hpp/.cpp — RAII sqlite3* wrapper, Statement, transactions, WAL mode
- OstSchema.hpp/.cpp — 40+ CREATE TABLE IF NOT EXISTS DDL (SQLite types), section name arrays
- ProjectStore.hpp/.cpp — import_project(), list_projects(), load_project(), delete_project(), parse_position(), extract_z_value()

Core/Import/ (pure C++):
- pugixml.hpp + pugixml.cpp + pugiconfig.hpp — vendored pugixml library
- OstXmlParser.hpp/.cpp — parse_ost_xml() replicating Python _parse_ost_xml() via pugixml DOM

ObjC++ bridge:
- ImportService.h/.mm — security-scoped URL access, XML parse, SQLite import, NSNotification
- ProjectListViewController.h/.mm — UITableView of imported projects, UIDocumentPicker import, swipe-to-delete

**Files modified (4):**
- Config/Project.plist — UTImportedTypeDeclarations + CFBundleDocumentTypes for .ost, UniformTypeIdentifiers framework
- SceneDelegate.m → .mm — scene:openURLContexts: for file import via Files/share sheet
- ViewController.mm — _handleProjectPicker now uses ProjectListViewController, added _loadProjectFromDatabase:, OSTProjectImported notification observer
- ProjectService.mm — loadDefaultProjectIntoRenderer: checks SQLite first, falls back to bundled JSON

**Architecture:**
```
.ost file → Files app / share sheet
  → SceneDelegate.openURLContexts:
  → ImportService.importOSTFile:
  → OstXmlParser (pugixml) → OstRawData
  → ProjectStore.import_project() → SQLite (40+ tables)
  → NSNotification "OSTProjectImported"
  → ViewController._handleProjectImported:
  → ProjectStore.load_project() → ProjectData
  → existing mesh pipeline (unchanged)
```

**Key design decisions:**
- Full OST schema (40+ tables) stored in SQLite, not just geometry subset
- pugixml for XML parsing (header-only, MIT, portable C++)
- SQLite amalgamation vendored (compiled as C), no system library linking
- Multiple projects supported: all stored in Documents/ost_projects.sqlite
- UID collision check prevents duplicate imports
- JSON fallback preserved: if no SQLite projects, loads bundled JSON as before
- UTTypeData added to document picker to avoid .ost files being grayed out

**Reference files ported from Python:**
- ost_importer.py._parse_ost_xml() → OstXmlParser.cpp
- ost_schema.py → OstSchema.cpp (section arrays + singular())
- database_creator.py._TABLE_DDL → OstSchema.cpp (40+ DDL strings)
- export_ost.py.parse_position() → ProjectStore.cpp
- export_ost.py.extract_z_value() → ProjectStore.cpp
- export_ost.py SQL queries → ProjectStore.cpp.load_project()

### Files changed
```
NEW  Core/Persistence/sqlite3.h           — SQLite amalgamation header
NEW  Core/Persistence/sqlite3.c           — SQLite amalgamation source
NEW  Core/Persistence/OstDatabase.hpp     — RAII SQLite wrapper API
NEW  Core/Persistence/OstDatabase.cpp     — RAII SQLite wrapper impl
NEW  Core/Persistence/OstSchema.hpp       — DDL + section constants API
NEW  Core/Persistence/OstSchema.cpp       — 40+ table DDL, section arrays, singular()
NEW  Core/Persistence/ProjectStore.hpp    — Project store API
NEW  Core/Persistence/ProjectStore.cpp    — Import, list, load, delete + parse helpers
NEW  Core/Import/pugixml.hpp              — pugixml header (vendored)
NEW  Core/Import/pugixml.cpp              — pugixml implementation (vendored)
NEW  Core/Import/pugiconfig.hpp           — pugixml config (vendored)
NEW  Core/Import/OstXmlParser.hpp         — XML parser API
NEW  Core/Import/OstXmlParser.cpp         — XML parser implementation
NEW  ImportService.h                      — ObjC++ import bridge API
NEW  ImportService.mm                     — ObjC++ import bridge impl
NEW  ProjectListViewController.h          — Project list UI API
NEW  ProjectListViewController.mm         — Project list UI impl
MOD  Config/Project.plist                 — UTType, document types, UniformTypeIdentifiers framework
MOD  SceneDelegate.mm                     — Renamed .m→.mm, URL handling
MOD  ViewController.mm                    — ProjectListViewController, import notification
MOD  ProjectService.mm                    — SQLite-first loading
MOD  PORTING_PLAN.md                      — Phase 10 section + decision log entries
MOD  PORTING_STATUS.md                    — Phase 10 counts, updated file table
MOD  PORTING_MAP.md                       — Updated infrastructure/mdb mapping
MOD  PORTING_BLOCKERS.md                  — B-005 resolved, R-003/P-001 updated
MOD  PORTING_LOG.md                       — This entry
```
