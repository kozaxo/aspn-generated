// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from aspn23_ros_interfaces:msg/MeasurementPositionAttitude.idl
// generated code does not contain a copyright notice

#include "aspn23_ros_interfaces/msg/detail/measurement_position_attitude__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_aspn23_ros_interfaces
const rosidl_type_hash_t *
aspn23_ros_interfaces__msg__MeasurementPositionAttitude__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x56, 0xa0, 0xb6, 0x8a, 0x00, 0xd7, 0x55, 0xd4,
      0xe7, 0x99, 0x86, 0xd2, 0xa3, 0xce, 0xec, 0xfa,
      0x15, 0x61, 0xd4, 0x77, 0xe4, 0xdf, 0x0e, 0xda,
      0xdc, 0x1e, 0xe8, 0xe4, 0x7c, 0x3f, 0xda, 0xce,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "aspn23_ros_interfaces/msg/detail/type_integrity__functions.h"
#include "aspn23_ros_interfaces/msg/detail/type_timestamp__functions.h"
#include "aspn23_ros_interfaces/msg/detail/type_header__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t aspn23_ros_interfaces__msg__TypeHeader__EXPECTED_HASH = {1, {
    0x22, 0x08, 0xb2, 0x41, 0x6b, 0xef, 0x60, 0xe8,
    0x78, 0x58, 0x01, 0x3e, 0xea, 0xf1, 0x39, 0x48,
    0x29, 0x73, 0xc9, 0x80, 0xdd, 0xd0, 0xe4, 0xe9,
    0x45, 0xab, 0xd6, 0x97, 0x5c, 0xc9, 0x60, 0xdc,
  }};
static const rosidl_type_hash_t aspn23_ros_interfaces__msg__TypeIntegrity__EXPECTED_HASH = {1, {
    0xb6, 0x77, 0x12, 0x1d, 0xee, 0x5b, 0xa0, 0xc1,
    0xa8, 0x96, 0xd0, 0x99, 0xad, 0x0e, 0x84, 0x6b,
    0x52, 0x32, 0x69, 0x4b, 0x6d, 0xab, 0x9d, 0x31,
    0xca, 0xdb, 0xa6, 0x0d, 0xe1, 0x5d, 0x66, 0x17,
  }};
static const rosidl_type_hash_t aspn23_ros_interfaces__msg__TypeTimestamp__EXPECTED_HASH = {1, {
    0xff, 0x1f, 0x29, 0xd8, 0x44, 0xe5, 0x45, 0x04,
    0x1e, 0x34, 0x33, 0xb8, 0x85, 0x12, 0xea, 0x8d,
    0xde, 0xb9, 0x3f, 0x95, 0x39, 0x05, 0x91, 0x83,
    0x10, 0xcc, 0x58, 0x13, 0x94, 0x7e, 0xcf, 0x28,
  }};
#endif

static char aspn23_ros_interfaces__msg__MeasurementPositionAttitude__TYPE_NAME[] = "aspn23_ros_interfaces/msg/MeasurementPositionAttitude";
static char aspn23_ros_interfaces__msg__TypeHeader__TYPE_NAME[] = "aspn23_ros_interfaces/msg/TypeHeader";
static char aspn23_ros_interfaces__msg__TypeIntegrity__TYPE_NAME[] = "aspn23_ros_interfaces/msg/TypeIntegrity";
static char aspn23_ros_interfaces__msg__TypeTimestamp__TYPE_NAME[] = "aspn23_ros_interfaces/msg/TypeTimestamp";

// Define type names, field names, and default values
static char aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__header[] = "header";
static char aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__time_of_validity[] = "time_of_validity";
static char aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__reference_frame[] = "reference_frame";
static char aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__p1[] = "p1";
static char aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__p2[] = "p2";
static char aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__p3[] = "p3";
static char aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__quaternion[] = "quaternion";
static char aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__covariance[] = "covariance";
static char aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__error_model[] = "error_model";
static char aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__num_error_model_params[] = "num_error_model_params";
static char aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__error_model_params[] = "error_model_params";
static char aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__num_integrity[] = "num_integrity";
static char aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__integrity[] = "integrity";

static rosidl_runtime_c__type_description__Field aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELDS[] = {
  {
    {aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__header, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {aspn23_ros_interfaces__msg__TypeHeader__TYPE_NAME, 36, 36},
    },
    {NULL, 0, 0},
  },
  {
    {aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__time_of_validity, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {aspn23_ros_interfaces__msg__TypeTimestamp__TYPE_NAME, 39, 39},
    },
    {NULL, 0, 0},
  },
  {
    {aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__reference_frame, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__p1, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__p2, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__p3, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__quaternion, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__covariance, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE_ARRAY,
      36,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__error_model, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__num_error_model_params, 22, 22},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__error_model_params, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__num_integrity, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELD_NAME__integrity, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {aspn23_ros_interfaces__msg__TypeIntegrity__TYPE_NAME, 39, 39},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription aspn23_ros_interfaces__msg__MeasurementPositionAttitude__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {aspn23_ros_interfaces__msg__TypeHeader__TYPE_NAME, 36, 36},
    {NULL, 0, 0},
  },
  {
    {aspn23_ros_interfaces__msg__TypeIntegrity__TYPE_NAME, 39, 39},
    {NULL, 0, 0},
  },
  {
    {aspn23_ros_interfaces__msg__TypeTimestamp__TYPE_NAME, 39, 39},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
aspn23_ros_interfaces__msg__MeasurementPositionAttitude__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {aspn23_ros_interfaces__msg__MeasurementPositionAttitude__TYPE_NAME, 53, 53},
      {aspn23_ros_interfaces__msg__MeasurementPositionAttitude__FIELDS, 13, 13},
    },
    {aspn23_ros_interfaces__msg__MeasurementPositionAttitude__REFERENCED_TYPE_DESCRIPTIONS, 3, 3},
  };
  if (!constructed) {
    assert(0 == memcmp(&aspn23_ros_interfaces__msg__TypeHeader__EXPECTED_HASH, aspn23_ros_interfaces__msg__TypeHeader__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = aspn23_ros_interfaces__msg__TypeHeader__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&aspn23_ros_interfaces__msg__TypeIntegrity__EXPECTED_HASH, aspn23_ros_interfaces__msg__TypeIntegrity__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = aspn23_ros_interfaces__msg__TypeIntegrity__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&aspn23_ros_interfaces__msg__TypeTimestamp__EXPECTED_HASH, aspn23_ros_interfaces__msg__TypeTimestamp__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[2].fields = aspn23_ros_interfaces__msg__TypeTimestamp__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "\n"
  "# This code is generated via firehose.\n"
  "# DO NOT hand edit code.  Make any changes required using the firehose repo instead\n"
  "\n"
  "# Position and attitude, also known as pose. Position is relative to a user-defined reference frame.\n"
  "# Attitude expressed as a quaternion, a four element vector representation, the elements of which are\n"
  "# functions of the orientation of the vector and the magnitude of the rotation.\n"
  "\n"
  "# Description: Standard ASPN measurement header.\n"
  "# Units: none\n"
  "TypeHeader header\n"
  "\n"
  "# Description: Time at which the measurement is considered to be valid.\n"
  "# Units: none\n"
  "TypeTimestamp time_of_validity\n"
  "\n"
  "# Defines measurement reference.\n"
  "uint8 reference_frame\n"
  "\n"
  "# Sensor position and attitude relative to the earth-centered, inertial (ECi) frame. Position is\n"
  "# expressed where p1, p2, and p3 are the x, y, and z components of ECI position in meters,\n"
  "# respectively. Attitude is expressed as a four-element quaternion. Error covariance is given using\n"
  "# x-axis position error component (meters), y-axis position error component (meters), z-axis position\n"
  "# error component (meters), tilt error about the x-axis (rad), tilt error about the y-axis (rad), and\n"
  "# tilt error about the z-axis (rad). See also ECi coordinate frame definition for x, y, and z\n"
  "# definitions.\n"
  "uint8 ASPN23_MEASUREMENT_POSITION_ATTITUDE_REFERENCE_FRAME_ECI=0\n"
  "\n"
  "# Sensor position, and attitude relative to the WGS-84 reference. Position is expressed where p1 is\n"
  "# the geodetic latitude in radians, p2 is the longitude in radians, and p3 is the geodetic altitude\n"
  "# (or height above the WGS-84 ellipsoid) in meters. Attitude is the sensor frame rotation relative to\n"
  "# the local level frame expressed as a four-element quaternion. Error covariance is given using\n"
  "# north-south position error (meters), east-west position error (meters), geodetic altitude error\n"
  "# (meters), tilt error about the north axis (rad), tilt error about the east axis (rad), and tilt\n"
  "# error about the down axis (rad).\n"
  "uint8 ASPN23_MEASUREMENT_POSITION_ATTITUDE_REFERENCE_FRAME_GEODETIC=1\n"
  "\n"
  "# Description: First position term as defined in enum.\n"
  "# Units: rad\n"
  "float64 p1\n"
  "\n"
  "# Description: First position term as defined in enum.\n"
  "# Units: rad\n"
  "float64 p2\n"
  "\n"
  "# Description: First position term as defined in enum.\n"
  "# Units: m\n"
  "float64 p3\n"
  "\n"
  "# Description: Four element quaternion, q = [a, b, c, d], where a = cos(phi/2), b =\n"
  "# (phi_x/phi)*sin(phi/2), c = (phi_y/phi)*sin(phi/2), and d = (phi_z/phi)*sin(phi/2). In this\n"
  "# description, the vector [phi_x, phi_y, phi_z] represents the rotation vector that describes the\n"
  "# frame rotation to be applied to the \"reference\" frame (ECI, ECEF, or NED) to rotate it into the axes\n"
  "# that describe the measured attitude, and the value phi is the magnitude of the [phi_x, phi_y, phi_z]\n"
  "# vector.\n"
  "# See \"conventions\" documentation for more detailed information.\n"
  "# Units: none\n"
  "float64[4] quaternion\n"
  "\n"
  "# Description: Measurement error variance or covariance depending on measurement dimension.\n"
  "# Units: various\n"
  "# Note: field represents a 6 x 6 matrix\n"
  "float64[36] covariance\n"
  "\n"
  "# Defines an optional error model for other than zero-mean, additive, white Gaussian noise (AWGN).\n"
  "uint8 error_model\n"
  "\n"
  "# No additional error model provided (num_error_model_params = 0).\n"
  "uint8 ASPN23_MEASUREMENT_POSITION_ATTITUDE_ERROR_MODEL_NONE=0\n"
  "\n"
  "# Description: Number of parameters required for the error model chosen.\n"
  "# Units: none\n"
  "uint16 num_error_model_params\n"
  "\n"
  "# Description: Error model parameters that characterize the optional error model.\n"
  "# Units: various\n"
  "# Note: array length is num_error_model_params\n"
  "float64[] error_model_params\n"
  "\n"
  "# Description: Number of integrity values.\n"
  "# Units: none\n"
  "uint8 num_integrity\n"
  "\n"
  "# Description: Measurement integrity. Includes the integrity method used and an integrity value (which\n"
  "# is to be interpreted based upon the integrity method). The intent of allowing num_integrity > 1 is\n"
  "# to report multiple integrity values based on multiple integrity methods.\n"
  "# Units: none\n"
  "# Note: array length is num_integrity\n"
  "TypeIntegrity[] integrity";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
aspn23_ros_interfaces__msg__MeasurementPositionAttitude__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {aspn23_ros_interfaces__msg__MeasurementPositionAttitude__TYPE_NAME, 53, 53},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 4014, 4014},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
aspn23_ros_interfaces__msg__MeasurementPositionAttitude__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[4];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 4, 4};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *aspn23_ros_interfaces__msg__MeasurementPositionAttitude__get_individual_type_description_source(NULL),
    sources[1] = *aspn23_ros_interfaces__msg__TypeHeader__get_individual_type_description_source(NULL);
    sources[2] = *aspn23_ros_interfaces__msg__TypeIntegrity__get_individual_type_description_source(NULL);
    sources[3] = *aspn23_ros_interfaces__msg__TypeTimestamp__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
