// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from aspn23_ros_interfaces:msg/MetadataGpsCnavEphemeris.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "aspn23_ros_interfaces/msg/metadata_gps_cnav_ephemeris.hpp"


#ifndef ASPN23_ROS_INTERFACES__MSG__DETAIL__METADATA_GPS_CNAV_EPHEMERIS__TRAITS_HPP_
#define ASPN23_ROS_INTERFACES__MSG__DETAIL__METADATA_GPS_CNAV_EPHEMERIS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "aspn23_ros_interfaces/msg/detail/metadata_gps_cnav_ephemeris__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'info'
#include "aspn23_ros_interfaces/msg/detail/type_metadataheader__traits.hpp"
// Member 'time_of_validity'
#include "aspn23_ros_interfaces/msg/detail/type_timestamp__traits.hpp"
// Member 'clock'
#include "aspn23_ros_interfaces/msg/detail/type_satnav_clock__traits.hpp"
// Member 'orbit'
#include "aspn23_ros_interfaces/msg/detail/type_kepler_orbit__traits.hpp"

namespace aspn23_ros_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const MetadataGpsCnavEphemeris & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: time_of_validity
  {
    out << "time_of_validity: ";
    to_flow_style_yaml(msg.time_of_validity, out);
    out << ", ";
  }

  // member: week_number
  {
    out << "week_number: ";
    rosidl_generator_traits::value_to_yaml(msg.week_number, out);
    out << ", ";
  }

  // member: prn
  {
    out << "prn: ";
    rosidl_generator_traits::value_to_yaml(msg.prn, out);
    out << ", ";
  }

  // member: clock
  {
    out << "clock: ";
    to_flow_style_yaml(msg.clock, out);
    out << ", ";
  }

  // member: orbit
  {
    out << "orbit: ";
    to_flow_style_yaml(msg.orbit, out);
    out << ", ";
  }

  // member: t_gd
  {
    out << "t_gd: ";
    rosidl_generator_traits::value_to_yaml(msg.t_gd, out);
    out << ", ";
  }

  // member: iodc
  {
    out << "iodc: ";
    rosidl_generator_traits::value_to_yaml(msg.iodc, out);
    out << ", ";
  }

  // member: iode
  {
    out << "iode: ";
    rosidl_generator_traits::value_to_yaml(msg.iode, out);
    out << ", ";
  }

  // member: isc_l1_ca
  {
    out << "isc_l1_ca: ";
    rosidl_generator_traits::value_to_yaml(msg.isc_l1_ca, out);
    out << ", ";
  }

  // member: isc_l2_c
  {
    out << "isc_l2_c: ";
    rosidl_generator_traits::value_to_yaml(msg.isc_l2_c, out);
    out << ", ";
  }

  // member: isc_l5_i5
  {
    out << "isc_l5_i5: ";
    rosidl_generator_traits::value_to_yaml(msg.isc_l5_i5, out);
    out << ", ";
  }

  // member: isc_l5_q5
  {
    out << "isc_l5_q5: ";
    rosidl_generator_traits::value_to_yaml(msg.isc_l5_q5, out);
    out << ", ";
  }

  // member: delta_a_0
  {
    out << "delta_a_0: ";
    rosidl_generator_traits::value_to_yaml(msg.delta_a_0, out);
    out << ", ";
  }

  // member: a_dot
  {
    out << "a_dot: ";
    rosidl_generator_traits::value_to_yaml(msg.a_dot, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MetadataGpsCnavEphemeris & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: time_of_validity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "time_of_validity:\n";
    to_block_style_yaml(msg.time_of_validity, out, indentation + 2);
  }

  // member: week_number
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "week_number: ";
    rosidl_generator_traits::value_to_yaml(msg.week_number, out);
    out << "\n";
  }

  // member: prn
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "prn: ";
    rosidl_generator_traits::value_to_yaml(msg.prn, out);
    out << "\n";
  }

  // member: clock
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "clock:\n";
    to_block_style_yaml(msg.clock, out, indentation + 2);
  }

  // member: orbit
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "orbit:\n";
    to_block_style_yaml(msg.orbit, out, indentation + 2);
  }

  // member: t_gd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "t_gd: ";
    rosidl_generator_traits::value_to_yaml(msg.t_gd, out);
    out << "\n";
  }

  // member: iodc
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "iodc: ";
    rosidl_generator_traits::value_to_yaml(msg.iodc, out);
    out << "\n";
  }

  // member: iode
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "iode: ";
    rosidl_generator_traits::value_to_yaml(msg.iode, out);
    out << "\n";
  }

  // member: isc_l1_ca
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "isc_l1_ca: ";
    rosidl_generator_traits::value_to_yaml(msg.isc_l1_ca, out);
    out << "\n";
  }

  // member: isc_l2_c
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "isc_l2_c: ";
    rosidl_generator_traits::value_to_yaml(msg.isc_l2_c, out);
    out << "\n";
  }

  // member: isc_l5_i5
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "isc_l5_i5: ";
    rosidl_generator_traits::value_to_yaml(msg.isc_l5_i5, out);
    out << "\n";
  }

  // member: isc_l5_q5
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "isc_l5_q5: ";
    rosidl_generator_traits::value_to_yaml(msg.isc_l5_q5, out);
    out << "\n";
  }

  // member: delta_a_0
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "delta_a_0: ";
    rosidl_generator_traits::value_to_yaml(msg.delta_a_0, out);
    out << "\n";
  }

  // member: a_dot
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "a_dot: ";
    rosidl_generator_traits::value_to_yaml(msg.a_dot, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MetadataGpsCnavEphemeris & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace aspn23_ros_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use aspn23_ros_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const aspn23_ros_interfaces::msg::MetadataGpsCnavEphemeris & msg,
  std::ostream & out, size_t indentation = 0)
{
  aspn23_ros_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use aspn23_ros_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const aspn23_ros_interfaces::msg::MetadataGpsCnavEphemeris & msg)
{
  return aspn23_ros_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<aspn23_ros_interfaces::msg::MetadataGpsCnavEphemeris>()
{
  return "aspn23_ros_interfaces::msg::MetadataGpsCnavEphemeris";
}

template<>
inline const char * name<aspn23_ros_interfaces::msg::MetadataGpsCnavEphemeris>()
{
  return "aspn23_ros_interfaces/msg/MetadataGpsCnavEphemeris";
}

template<>
struct has_fixed_size<aspn23_ros_interfaces::msg::MetadataGpsCnavEphemeris>
  : std::integral_constant<bool, has_fixed_size<aspn23_ros_interfaces::msg::TypeKeplerOrbit>::value && has_fixed_size<aspn23_ros_interfaces::msg::TypeMetadataheader>::value && has_fixed_size<aspn23_ros_interfaces::msg::TypeSatnavClock>::value && has_fixed_size<aspn23_ros_interfaces::msg::TypeTimestamp>::value> {};

template<>
struct has_bounded_size<aspn23_ros_interfaces::msg::MetadataGpsCnavEphemeris>
  : std::integral_constant<bool, has_bounded_size<aspn23_ros_interfaces::msg::TypeKeplerOrbit>::value && has_bounded_size<aspn23_ros_interfaces::msg::TypeMetadataheader>::value && has_bounded_size<aspn23_ros_interfaces::msg::TypeSatnavClock>::value && has_bounded_size<aspn23_ros_interfaces::msg::TypeTimestamp>::value> {};

template<>
struct is_message<aspn23_ros_interfaces::msg::MetadataGpsCnavEphemeris>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ASPN23_ROS_INTERFACES__MSG__DETAIL__METADATA_GPS_CNAV_EPHEMERIS__TRAITS_HPP_
