// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from aspn23_ros_interfaces:msg/TypeMounting.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "aspn23_ros_interfaces/msg/type_mounting.h"


#ifndef ASPN23_ROS_INTERFACES__MSG__DETAIL__TYPE_MOUNTING__STRUCT_H_
#define ASPN23_ROS_INTERFACES__MSG__DETAIL__TYPE_MOUNTING__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/TypeMounting in the package aspn23_ros_interfaces.
typedef struct aspn23_ros_interfaces__msg__TypeMounting
{
  /// This code is generated via firehose.
  /// DO NOT hand edit code.  Make any changes required using the firehose repo instead
  /// Describes the translational and angular offset between the sensor frame and the platform body frame.
  /// Platform body frame is defined using axes in forward, right, and down convention, and the origin is
  /// system defined. This type also contains the uncertainty associated with the translational and
  /// angular offset.
  /// Description: 3x1 lever arm vector describing the sensor position in the platform body frame.
  /// Units: m
  double lever_arm[3];
  /// Description: 3x1 lever arm uncertainty vector as standard deviations in the platform body frame.
  /// Units: m
  double lever_arm_sigma[3];
  /// Description: Four element quaternion, q = [a, b, c, d], where a = cos(phi/2), b =
  /// (phi_x/phi)*sin(phi/2), c = (phi_y/phi)*sin(phi/2), and d = (phi_z/phi)*sin(phi/2). In this
  /// description, the vector [phi_x, phi_y, phi_z] represents the rotation vector that describes the
  /// frame rotation to be applied to the "reference" frame (ECI, ECEF, or NED) to rotate it into the axes
  /// that describe the measured attitude, and the value phi is the magnitude of the [phi_x, phi_y, phi_z]
  /// vector.
  /// Orientation is optional in the sense that orientation shall be specified except in the case that
  /// orientation is meaningless, for example, in the case of an RF antenna mounting.
  /// See "conventions" documentation for more detailed information.
  /// Units: none
  double orientation_quaternion[4];
  /// Description: Tilt error covariance matrix. This matrix represents the uncertainty in the "tilt
  /// errors" that represent the additional rotation to be applied to the provided attitude quaternion in
  /// order to convert it to the true attitude with no errors. By convention, these "tilt errors" are
  /// expressed in the reference frame (ECI, ECEF, or NED).
  /// Tilt error covariance is optional only because orientation itself is optional. Orientation error
  /// covariance shall be provided if orientation is provided.
  /// See "conventions" documentation for more detailed information.
  /// Units: rad^2
  /// Note: field represents a 3 x 3 matrix
  double orientation_tilt_error_covariance[9];
} aspn23_ros_interfaces__msg__TypeMounting;

// Struct for a sequence of aspn23_ros_interfaces__msg__TypeMounting.
typedef struct aspn23_ros_interfaces__msg__TypeMounting__Sequence
{
  aspn23_ros_interfaces__msg__TypeMounting * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} aspn23_ros_interfaces__msg__TypeMounting__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASPN23_ROS_INTERFACES__MSG__DETAIL__TYPE_MOUNTING__STRUCT_H_
