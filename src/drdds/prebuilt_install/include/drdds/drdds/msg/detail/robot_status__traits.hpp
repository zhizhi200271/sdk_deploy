// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from drdds:msg/RobotStatus.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__ROBOT_STATUS__TRAITS_HPP_
#define DRDDS__MSG__DETAIL__ROBOT_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "drdds/msg/detail/robot_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'command'
#include "geometry_msgs/msg/detail/twist__traits.hpp"
// Member 'joints'
#include "sensor_msgs/msg/detail/joint_state__traits.hpp"
// Member 'base_rpy'
// Member 'base_angular_velocity'
#include "geometry_msgs/msg/detail/vector3__traits.hpp"

namespace drdds
{

namespace msg
{

inline void to_flow_style_yaml(
  const RobotStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: robot
  {
    out << "robot: ";
    rosidl_generator_traits::value_to_yaml(msg.robot, out);
    out << ", ";
  }

  // member: command_source
  {
    out << "command_source: ";
    rosidl_generator_traits::value_to_yaml(msg.command_source, out);
    out << ", ";
  }

  // member: current_state
  {
    out << "current_state: ";
    rosidl_generator_traits::value_to_yaml(msg.current_state, out);
    out << ", ";
  }

  // member: current_state_id
  {
    out << "current_state_id: ";
    rosidl_generator_traits::value_to_yaml(msg.current_state_id, out);
    out << ", ";
  }

  // member: requested_state
  {
    out << "requested_state: ";
    rosidl_generator_traits::value_to_yaml(msg.requested_state, out);
    out << ", ";
  }

  // member: requested_state_id
  {
    out << "requested_state_id: ";
    rosidl_generator_traits::value_to_yaml(msg.requested_state_id, out);
    out << ", ";
  }

  // member: safety_mode
  {
    out << "safety_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.safety_mode, out);
    out << ", ";
  }

  // member: command
  {
    out << "command: ";
    to_flow_style_yaml(msg.command, out);
    out << ", ";
  }

  // member: command_timed_out
  {
    out << "command_timed_out: ";
    rosidl_generator_traits::value_to_yaml(msg.command_timed_out, out);
    out << ", ";
  }

  // member: rejected_commands
  {
    out << "rejected_commands: ";
    rosidl_generator_traits::value_to_yaml(msg.rejected_commands, out);
    out << ", ";
  }

  // member: command_updates
  {
    out << "command_updates: ";
    rosidl_generator_traits::value_to_yaml(msg.command_updates, out);
    out << ", ";
  }

  // member: joint_stamp
  {
    out << "joint_stamp: ";
    rosidl_generator_traits::value_to_yaml(msg.joint_stamp, out);
    out << ", ";
  }

  // member: imu_stamp
  {
    out << "imu_stamp: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_stamp, out);
    out << ", ";
  }

  // member: telemetry_fresh
  {
    out << "telemetry_fresh: ";
    rosidl_generator_traits::value_to_yaml(msg.telemetry_fresh, out);
    out << ", ";
  }

  // member: joints
  {
    out << "joints: ";
    to_flow_style_yaml(msg.joints, out);
    out << ", ";
  }

  // member: base_rpy
  {
    out << "base_rpy: ";
    to_flow_style_yaml(msg.base_rpy, out);
    out << ", ";
  }

  // member: base_angular_velocity
  {
    out << "base_angular_velocity: ";
    to_flow_style_yaml(msg.base_angular_velocity, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RobotStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: robot
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "robot: ";
    rosidl_generator_traits::value_to_yaml(msg.robot, out);
    out << "\n";
  }

  // member: command_source
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "command_source: ";
    rosidl_generator_traits::value_to_yaml(msg.command_source, out);
    out << "\n";
  }

  // member: current_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_state: ";
    rosidl_generator_traits::value_to_yaml(msg.current_state, out);
    out << "\n";
  }

  // member: current_state_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_state_id: ";
    rosidl_generator_traits::value_to_yaml(msg.current_state_id, out);
    out << "\n";
  }

  // member: requested_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "requested_state: ";
    rosidl_generator_traits::value_to_yaml(msg.requested_state, out);
    out << "\n";
  }

  // member: requested_state_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "requested_state_id: ";
    rosidl_generator_traits::value_to_yaml(msg.requested_state_id, out);
    out << "\n";
  }

  // member: safety_mode
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "safety_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.safety_mode, out);
    out << "\n";
  }

  // member: command
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "command:\n";
    to_block_style_yaml(msg.command, out, indentation + 2);
  }

  // member: command_timed_out
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "command_timed_out: ";
    rosidl_generator_traits::value_to_yaml(msg.command_timed_out, out);
    out << "\n";
  }

  // member: rejected_commands
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rejected_commands: ";
    rosidl_generator_traits::value_to_yaml(msg.rejected_commands, out);
    out << "\n";
  }

  // member: command_updates
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "command_updates: ";
    rosidl_generator_traits::value_to_yaml(msg.command_updates, out);
    out << "\n";
  }

  // member: joint_stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joint_stamp: ";
    rosidl_generator_traits::value_to_yaml(msg.joint_stamp, out);
    out << "\n";
  }

  // member: imu_stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "imu_stamp: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_stamp, out);
    out << "\n";
  }

  // member: telemetry_fresh
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "telemetry_fresh: ";
    rosidl_generator_traits::value_to_yaml(msg.telemetry_fresh, out);
    out << "\n";
  }

  // member: joints
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joints:\n";
    to_block_style_yaml(msg.joints, out, indentation + 2);
  }

  // member: base_rpy
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "base_rpy:\n";
    to_block_style_yaml(msg.base_rpy, out, indentation + 2);
  }

  // member: base_angular_velocity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "base_angular_velocity:\n";
    to_block_style_yaml(msg.base_angular_velocity, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RobotStatus & msg, bool use_flow_style = false)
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

}  // namespace drdds

namespace rosidl_generator_traits
{

[[deprecated("use drdds::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const drdds::msg::RobotStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  drdds::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use drdds::msg::to_yaml() instead")]]
inline std::string to_yaml(const drdds::msg::RobotStatus & msg)
{
  return drdds::msg::to_yaml(msg);
}

template<>
inline const char * data_type<drdds::msg::RobotStatus>()
{
  return "drdds::msg::RobotStatus";
}

template<>
inline const char * name<drdds::msg::RobotStatus>()
{
  return "drdds/msg/RobotStatus";
}

template<>
struct has_fixed_size<drdds::msg::RobotStatus>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<drdds::msg::RobotStatus>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<drdds::msg::RobotStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // DRDDS__MSG__DETAIL__ROBOT_STATUS__TRAITS_HPP_
