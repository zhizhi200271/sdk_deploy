# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target drdds::drdds
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${drdds_TARGETS}.
if(drdds_TARGETS AND NOT TARGET drdds::drdds)
  add_library(drdds::drdds INTERFACE IMPORTED)
  set_target_properties(drdds::drdds PROPERTIES
    INTERFACE_LINK_LIBRARIES "${drdds_TARGETS}")
endif()
