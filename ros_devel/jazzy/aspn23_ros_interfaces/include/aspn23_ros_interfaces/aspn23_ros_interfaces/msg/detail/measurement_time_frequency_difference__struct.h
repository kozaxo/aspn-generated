// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from aspn23_ros_interfaces:msg/MeasurementTimeFrequencyDifference.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "aspn23_ros_interfaces/msg/measurement_time_frequency_difference.h"


#ifndef ASPN23_ROS_INTERFACES__MSG__DETAIL__MEASUREMENT_TIME_FREQUENCY_DIFFERENCE__STRUCT_H_
#define ASPN23_ROS_INTERFACES__MSG__DETAIL__MEASUREMENT_TIME_FREQUENCY_DIFFERENCE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'ASPN23_MEASUREMENT_TIME_FREQUENCY_DIFFERENCE_ERROR_MODEL_NONE'.
/**
  * No additional error model provided (num_error_model_params = 0).
 */
enum
{
  aspn23_ros_interfaces__msg__MeasurementTimeFrequencyDifference__ASPN23_MEASUREMENT_TIME_FREQUENCY_DIFFERENCE_ERROR_MODEL_NONE = 0
};

// Include directives for member types
// Member 'header'
#include "aspn23_ros_interfaces/msg/detail/type_header__struct.h"
// Member 'time_of_validity'
#include "aspn23_ros_interfaces/msg/detail/type_timestamp__struct.h"
// Member 'error_model_params'
#include "rosidl_runtime_c/primitives_sequence.h"
// Member 'integrity'
#include "aspn23_ros_interfaces/msg/detail/type_integrity__struct.h"

/// Struct defined in msg/MeasurementTimeFrequencyDifference in the package aspn23_ros_interfaces.
typedef struct aspn23_ros_interfaces__msg__MeasurementTimeFrequencyDifference
{
  /// This code is generated via firehose.
  /// DO NOT hand edit code.  Make any changes required using the firehose repo instead
  /// Time and frequency difference between two clocks or timing sources. This measurement
  /// requires both time and frequency to be provided.
  /// Description: Standard ASPN measurement header.
  /// Units: none
  aspn23_ros_interfaces__msg__TypeHeader header;
  /// Description: Time at which the measurement is considered to be valid.
  /// Units: none
  aspn23_ros_interfaces__msg__TypeTimestamp time_of_validity;
  /// Description: Whole number of attoseconds used to provide additional timestamp fidelity describing
  /// the time at
  /// which the measurement is considered to be valid. This is only needed if the time of validity is
  /// known to more precision than 1ns; otherwise, set time_of_validity_attosec = 0. Be sure to
  /// report the timestamp's digits of precision in the `type_metadataheader` as part of the metadata.
  ///
  /// The full timestamp in nanoseconds is calculated as
  ///
  /// time_of_validity + ( time_of_validity_attosec * 1E-9 )
  ///
  /// and if needed, a timestamp in seconds is calculated as
  ///
  /// time_of_validity * 1E-9 + time_of_validity_attosec * 1E-18
  ///
  /// (Recall time_of_validity is in nanoseconds and time_of_validity_attosec is in attoseconds.)
  /// Furthermore, both time_of_validity and time_of_validity_attosec are signed integers and may be
  /// positive or negative. It is recommended to make time_of_validity and time_of_validity_attosec
  /// the same sign. Care should be taken when constructing the timestamp components to be sure the
  /// summation produces the desired result.
  /// Units: attoseconds
  int32_t time_of_validity_attosec;
  /// Description: Identifier for clock/timing source 2. See clock_identifiers.md for a full description,
  /// but the
  /// summary is as follows:
  /// 0 = ASPN System Time
  /// 1 = International Atomic Time (TAI)
  /// 2 = Universal Coordinated Time (UTC)
  /// 3 = GPS System Time
  /// 4 = Galileo System Time
  /// 5 = GLONASS System Time
  /// 6 = BeiDou System Time
  /// 7-50: Reserved for future additional time scale representations.
  /// Units: none
  uint8_t clock_id1;
  /// Description: Identifier for clock/timing source 2. See clock_identifiers.md for a full description,
  /// but the summary is as follows:
  /// 0 = ASPN System Time
  /// 1 = International Atomic Time (TAI)
  /// 2 = Universal Coordinated Time (UTC)
  /// 3 = GPS System Time
  /// 4 = Galileo System Time
  /// 5 = GLONASS System Time
  /// 6 = BeiDou System Time
  /// 7-50: Reserved for future additional time scale representations.
  /// Units: none
  uint8_t clock_id2;
  /// Description: Whole number nanoseconds in time difference (time from clock_id1) - (time from
  /// clock_id2). This value shall be positive when (time from clock_id1) - (time from clock_id2) is
  /// greater than or equal to zero. This value shall be negative when (time from clock_id1) - (time from
  /// clock_id2) is less than zero.Additionally, the timestamp's digits of precision are included as
  /// `digits_of_precision`.
  /// Units: nanoseconds
  int64_t time_diff_nsec;
  /// Description: Whole number attoseconds in time difference (time from clock_id1) - (time from
  /// clock_id2). Must be less than 1e9. This value shall be positive when (time from clock_id1) - (time
  /// from clock_id2) is greater than or equal to zero. This value shall be negative when (time from
  /// clock_id1) - (time from clock_id2) is less than zero.
  /// This is only needed if the time of validity is known to more precision than 1ns; otherwise, set
  /// time_of_validity_attosec = 0. Be sure to report the timestamp's digits of precision.
  /// The time difference in seconds is calculated as
  ///
  /// time difference = time_diff_nsec * 1e-9 + time_diff_attosec * 1e-18
  ///
  /// It shall be assumed that time_diff_nsec and time_diff_attosec have the same sign. Therefore, the
  /// time difference is positive when (time from clock_id1) - (time from clock_id2) is positive and the
  /// time difference is negative when (time from clock_id1) - (time from clock_id2) is negative.
  /// A cautionary note: Both timediff_nsec and time_diff_attosec are signed integers and may be positive
  /// or negative. It is mandated to make timediff_nsec and time_diff_attosec the same sign; however, care
  /// should be taken when constructing the observation components to be sure the summation produces the
  /// desired result.
  /// Units: attoseconds
  int32_t time_diff_attosec;
  /// Description: Defines how many decimal digits of precision are represented in the observation after
  /// the decimal point. The precision of the observation is 10E-N, where N is digits_of_precision. A
  /// value of 3 would mean that the observation has precision at the 10E-3 (millisecond) level, a value
  /// of 6 would mean the observation has precision at the 10E-6 (microsecond) level, etc.
  /// Units: none
  uint8_t digits_of_precision;
  /// Description: Frequency difference formed as (frequency from clock_id1) - (frequency from clock_id2).
  /// Units: Hertz
  double freq_diff;
  /// Description: Covariance information for the time/frequency measurement. Using zero-indexing, the
  /// [0,0] element has units of sec^2, the [1,1] element has units of Hertz^2, and the off-diagonal terms
  /// have units of sec*Hertz.
  /// Units: various
  /// Note: field represents a 2 x 2 matrix
  double covariance[4];
  /// Defines an optional error model for other than zero-mean, additive, white Gaussian noise (AWGN).
  uint8_t error_model;
  /// Description: Number of parameters required for the error model chosen.
  /// Units: none
  uint16_t num_error_model_params;
  /// Description: Error model parameters that characterize the optional error model.
  /// Units: various
  /// Note: array length is num_error_model_params
  rosidl_runtime_c__double__Sequence error_model_params;
  /// Description: Number of integrity values.
  /// Units: none
  uint8_t num_integrity;
  /// Description: Measurement integrity. Includes the integrity method used and an integrity value (which
  /// is to be interpreted based upon the integrity method). The intent of allowing num_integrity > 1 is
  /// to report multiple integrity values based on multiple integrity methods.
  /// Units: none
  /// Note: array length is num_integrity
  aspn23_ros_interfaces__msg__TypeIntegrity__Sequence integrity;
} aspn23_ros_interfaces__msg__MeasurementTimeFrequencyDifference;

// Struct for a sequence of aspn23_ros_interfaces__msg__MeasurementTimeFrequencyDifference.
typedef struct aspn23_ros_interfaces__msg__MeasurementTimeFrequencyDifference__Sequence
{
  aspn23_ros_interfaces__msg__MeasurementTimeFrequencyDifference * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} aspn23_ros_interfaces__msg__MeasurementTimeFrequencyDifference__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASPN23_ROS_INTERFACES__MSG__DETAIL__MEASUREMENT_TIME_FREQUENCY_DIFFERENCE__STRUCT_H_
