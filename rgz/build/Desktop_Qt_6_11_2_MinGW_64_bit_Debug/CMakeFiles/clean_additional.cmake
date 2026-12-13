# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\TravelAgency_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\TravelAgency_autogen.dir\\ParseCache.txt"
  "TravelAgency_autogen"
  )
endif()
