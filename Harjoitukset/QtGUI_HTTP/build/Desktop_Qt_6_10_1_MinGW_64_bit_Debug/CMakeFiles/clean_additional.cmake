# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\QtGUI_HTTP_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\QtGUI_HTTP_autogen.dir\\ParseCache.txt"
  "QtGUI_HTTP_autogen"
  )
endif()
