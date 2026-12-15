# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target aspn23_ros_interfaces::aspn23_ros_interfaces
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${aspn23_ros_interfaces_TARGETS}.
if(aspn23_ros_interfaces_TARGETS AND NOT TARGET aspn23_ros_interfaces::aspn23_ros_interfaces)
  add_library(aspn23_ros_interfaces::aspn23_ros_interfaces INTERFACE IMPORTED)
  set_target_properties(aspn23_ros_interfaces::aspn23_ros_interfaces PROPERTIES
    INTERFACE_LINK_LIBRARIES "${aspn23_ros_interfaces_TARGETS}")
endif()
