// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from aspn23_ros_interfaces:msg/MeasurementDirection2DToPoints.idl
// generated code does not contain a copyright notice
#ifndef ASPN23_ROS_INTERFACES__MSG__DETAIL__MEASUREMENT_DIRECTION2_D_TO_POINTS__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define ASPN23_ROS_INTERFACES__MSG__DETAIL__MEASUREMENT_DIRECTION2_D_TO_POINTS__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "aspn23_ros_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "aspn23_ros_interfaces/msg/detail/measurement_direction2_d_to_points__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_aspn23_ros_interfaces
bool cdr_serialize_aspn23_ros_interfaces__msg__MeasurementDirection2DToPoints(
  const aspn23_ros_interfaces__msg__MeasurementDirection2DToPoints * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_aspn23_ros_interfaces
bool cdr_deserialize_aspn23_ros_interfaces__msg__MeasurementDirection2DToPoints(
  eprosima::fastcdr::Cdr &,
  aspn23_ros_interfaces__msg__MeasurementDirection2DToPoints * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_aspn23_ros_interfaces
size_t get_serialized_size_aspn23_ros_interfaces__msg__MeasurementDirection2DToPoints(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_aspn23_ros_interfaces
size_t max_serialized_size_aspn23_ros_interfaces__msg__MeasurementDirection2DToPoints(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_aspn23_ros_interfaces
bool cdr_serialize_key_aspn23_ros_interfaces__msg__MeasurementDirection2DToPoints(
  const aspn23_ros_interfaces__msg__MeasurementDirection2DToPoints * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_aspn23_ros_interfaces
size_t get_serialized_size_key_aspn23_ros_interfaces__msg__MeasurementDirection2DToPoints(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_aspn23_ros_interfaces
size_t max_serialized_size_key_aspn23_ros_interfaces__msg__MeasurementDirection2DToPoints(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_aspn23_ros_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, aspn23_ros_interfaces, msg, MeasurementDirection2DToPoints)();

#ifdef __cplusplus
}
#endif

#endif  // ASPN23_ROS_INTERFACES__MSG__DETAIL__MEASUREMENT_DIRECTION2_D_TO_POINTS__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
