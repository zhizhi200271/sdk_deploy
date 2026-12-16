// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from drdds:msg/GamepadData.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__GAMEPAD_DATA__TRAITS_HPP_
#define DRDDS__MSG__DETAIL__GAMEPAD_DATA__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "drdds/msg/detail/gamepad_data__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "drdds/msg/detail/meta_type__traits.hpp"

namespace drdds
{

namespace msg
{

inline void to_flow_style_yaml(
  const GamepadData & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: left_axis_x
  {
    out << "left_axis_x: ";
    rosidl_generator_traits::value_to_yaml(msg.left_axis_x, out);
    out << ", ";
  }

  // member: left_axis_y
  {
    out << "left_axis_y: ";
    rosidl_generator_traits::value_to_yaml(msg.left_axis_y, out);
    out << ", ";
  }

  // member: right_axis_x
  {
    out << "right_axis_x: ";
    rosidl_generator_traits::value_to_yaml(msg.right_axis_x, out);
    out << ", ";
  }

  // member: right_axis_y
  {
    out << "right_axis_y: ";
    rosidl_generator_traits::value_to_yaml(msg.right_axis_y, out);
    out << ", ";
  }

  // member: buttons
  {
    out << "buttons: ";
    rosidl_generator_traits::value_to_yaml(msg.buttons, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GamepadData & msg,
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

  // member: left_axis_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "left_axis_x: ";
    rosidl_generator_traits::value_to_yaml(msg.left_axis_x, out);
    out << "\n";
  }

  // member: left_axis_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "left_axis_y: ";
    rosidl_generator_traits::value_to_yaml(msg.left_axis_y, out);
    out << "\n";
  }

  // member: right_axis_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "right_axis_x: ";
    rosidl_generator_traits::value_to_yaml(msg.right_axis_x, out);
    out << "\n";
  }

  // member: right_axis_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "right_axis_y: ";
    rosidl_generator_traits::value_to_yaml(msg.right_axis_y, out);
    out << "\n";
  }

  // member: buttons
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "buttons: ";
    rosidl_generator_traits::value_to_yaml(msg.buttons, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GamepadData & msg, bool use_flow_style = false)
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
  const drdds::msg::GamepadData & msg,
  std::ostream & out, size_t indentation = 0)
{
  drdds::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use drdds::msg::to_yaml() instead")]]
inline std::string to_yaml(const drdds::msg::GamepadData & msg)
{
  return drdds::msg::to_yaml(msg);
}

template<>
inline const char * data_type<drdds::msg::GamepadData>()
{
  return "drdds::msg::GamepadData";
}

template<>
inline const char * name<drdds::msg::GamepadData>()
{
  return "drdds/msg/GamepadData";
}

template<>
struct has_fixed_size<drdds::msg::GamepadData>
  : std::integral_constant<bool, has_fixed_size<drdds::msg::MetaType>::value> {};

template<>
struct has_bounded_size<drdds::msg::GamepadData>
  : std::integral_constant<bool, has_bounded_size<drdds::msg::MetaType>::value> {};

template<>
struct is_message<drdds::msg::GamepadData>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // DRDDS__MSG__DETAIL__GAMEPAD_DATA__TRAITS_HPP_
