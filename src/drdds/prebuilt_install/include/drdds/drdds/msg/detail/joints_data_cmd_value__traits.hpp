// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from drdds:msg/JointsDataCmdValue.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__JOINTS_DATA_CMD_VALUE__TRAITS_HPP_
#define DRDDS__MSG__DETAIL__JOINTS_DATA_CMD_VALUE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "drdds/msg/detail/joints_data_cmd_value__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'joints_data'
#include "drdds/msg/detail/joint_data_cmd__traits.hpp"

namespace drdds
{

namespace msg
{

inline void to_flow_style_yaml(
  const JointsDataCmdValue & msg,
  std::ostream & out)
{
  out << "{";
  // member: joints_data
  {
    if (msg.joints_data.size() == 0) {
      out << "joints_data: []";
    } else {
      out << "joints_data: [";
      size_t pending_items = msg.joints_data.size();
      for (auto item : msg.joints_data) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const JointsDataCmdValue & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: joints_data
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.joints_data.size() == 0) {
      out << "joints_data: []\n";
    } else {
      out << "joints_data:\n";
      for (auto item : msg.joints_data) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const JointsDataCmdValue & msg, bool use_flow_style = false)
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
  const drdds::msg::JointsDataCmdValue & msg,
  std::ostream & out, size_t indentation = 0)
{
  drdds::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use drdds::msg::to_yaml() instead")]]
inline std::string to_yaml(const drdds::msg::JointsDataCmdValue & msg)
{
  return drdds::msg::to_yaml(msg);
}

template<>
inline const char * data_type<drdds::msg::JointsDataCmdValue>()
{
  return "drdds::msg::JointsDataCmdValue";
}

template<>
inline const char * name<drdds::msg::JointsDataCmdValue>()
{
  return "drdds/msg/JointsDataCmdValue";
}

template<>
struct has_fixed_size<drdds::msg::JointsDataCmdValue>
  : std::integral_constant<bool, has_fixed_size<drdds::msg::JointDataCmd>::value> {};

template<>
struct has_bounded_size<drdds::msg::JointsDataCmdValue>
  : std::integral_constant<bool, has_bounded_size<drdds::msg::JointDataCmd>::value> {};

template<>
struct is_message<drdds::msg::JointsDataCmdValue>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // DRDDS__MSG__DETAIL__JOINTS_DATA_CMD_VALUE__TRAITS_HPP_
