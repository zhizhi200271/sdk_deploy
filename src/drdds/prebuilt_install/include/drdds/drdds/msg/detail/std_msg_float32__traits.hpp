// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from drdds:msg/StdMsgFloat32.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__STD_MSG_FLOAT32__TRAITS_HPP_
#define DRDDS__MSG__DETAIL__STD_MSG_FLOAT32__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "drdds/msg/detail/std_msg_float32__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace drdds
{

namespace msg
{

inline void to_flow_style_yaml(
  const StdMsgFloat32 & msg,
  std::ostream & out)
{
  out << "{";
  // member: value
  {
    out << "value: ";
    rosidl_generator_traits::value_to_yaml(msg.value, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const StdMsgFloat32 & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "value: ";
    rosidl_generator_traits::value_to_yaml(msg.value, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const StdMsgFloat32 & msg, bool use_flow_style = false)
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
  const drdds::msg::StdMsgFloat32 & msg,
  std::ostream & out, size_t indentation = 0)
{
  drdds::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use drdds::msg::to_yaml() instead")]]
inline std::string to_yaml(const drdds::msg::StdMsgFloat32 & msg)
{
  return drdds::msg::to_yaml(msg);
}

template<>
inline const char * data_type<drdds::msg::StdMsgFloat32>()
{
  return "drdds::msg::StdMsgFloat32";
}

template<>
inline const char * name<drdds::msg::StdMsgFloat32>()
{
  return "drdds/msg/StdMsgFloat32";
}

template<>
struct has_fixed_size<drdds::msg::StdMsgFloat32>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<drdds::msg::StdMsgFloat32>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<drdds::msg::StdMsgFloat32>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // DRDDS__MSG__DETAIL__STD_MSG_FLOAT32__TRAITS_HPP_
