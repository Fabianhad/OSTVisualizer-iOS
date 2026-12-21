# The page that Core/Export/threejs_writer.cpp writes has browser-side script (the near / far fit of the camera).
# Its math is tested in Node when a node program is on this computer; without one the entry is left out
# (the host tests of test_threejs_writer.cpp still check the text of the page).
find_program(OST_NODE node)
if(OST_NODE)
  add_test(NAME ExportViewerClippingNode
    COMMAND "${OST_NODE}" "${OST_AREA_DIR}/viewer_clipping_node_test.js" "${OST_REPO_ROOT}")
  message(STATUS "OST test: ExportViewerClippingNode (node: ${OST_NODE})")
else()
  message(STATUS "OST test: ExportViewerClippingNode left out (no node program found)")
endif()
