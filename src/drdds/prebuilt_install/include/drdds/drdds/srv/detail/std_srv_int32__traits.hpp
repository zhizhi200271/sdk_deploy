// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from drdds:srv/StdSrvInt32.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__SRV__DETAIL__STD_SRV_INT32__TRAITS_HPP_
#define DRDDS__SRV__DETAIL__STD_SRV_INT32__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "drdds/srv/detail/std_srv_int32__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace drdds
{

namespace srv
{

inline void to_flow_style_yaml(
  const StdSrvInt32_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: command
  {
    out << "command: ";
    rosidl_generator_traits::value_to_yaml(msg.command, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const StdSrvInt32_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: command
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "command: ";
    rosidl_generator_traits::value_to_yaml(msg.command, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const StdSrvInt32_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace drdds

namespace rosidl_generator_traits
{

[[deprecated("use drdds::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const drdds::srv::StdSrvInt32_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  drdds::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use drdds::srv::to_yaml() instead")]]
inline std::string to_yaml(const drdds::srv::StdSrvInt32_Request & msg)
{
  return drdds::srv::to_yaml(msg);
}

template<>
inline const char * data_type<drdds::srv::StdSrvInt32_Request>()
{
  return "drdds::srv::StdSrvInt32_Request";
}

template<>
inline const char * name<drdds::srv::StdSrvInt32_Request>()
{
  return "drdds/srv/StdSrvInt32_Request";
}

template<>
struct has_fixed_size<drdds::srv::StdSrvInt32_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<drdds::srv::StdSrvInt32_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<drdds::srv::StdSrvInt32_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace drdds
{

namespace srv
{

inline void to_flow_style_yaml(
  const StdSrvInt32_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: result
  {
    out << "result: ";
    rosidl_generator_traits::value_to_yaml(msg.result, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const StdSrvInt32_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result: ";
    rosidl_generator_traits::value_to_yaml(msg.result, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const StdSrvInt32_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace drdds

namespace rosidl_generator_traits
{

[[deprecated("use drdds::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const drdds::srv::StdSrvInt32_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  drdds::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use drdds::srv::to_yaml() instead")]]
inline std::string to_yaml(const drdds::srv::StdSrvInt32_Response & msg)
{
  return drdds::srv::to_yaml(msg);
}

template<>
inline const char * data_type<drdds::srv::StdSrvInt32_Response>()
{
  return "drdds::srv::StdSrvInt32_Response";
}

template<>
inline const char * name<drdds::srv::StdSrvInt32_Response>()
{
  return "drdds/srv/StdSrvInt32_Response";
}

template<>
struct has_fixed_size<drdds::srv::StdSrvInt32_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<drdds::srv::StdSrvInt32_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<drdds::srv::StdSrvInt32_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<drdds::srv::StdSrvInt32>()
{
  return "drdds::srv::StdSrvInt32";
}

template<>
inline const char * name<drdds::srv::StdSrvInt32>()
{
  return "drdds/srv/StdSrvInt32";
}

template<>
struct has_fixed_size<drdds::srv::StdSrvInt32>
  : std::integral_constant<
    bool,
    has_fixed_size<drdds::srv::StdSrvInt32_Request>::value &&
    has_fixed_size<drdds::srv::StdSrvInt32_Response>::value
  >
{
};

template<>
struct has_bounded_size<drdds::srv::StdSrvInt32>
  : std::integral_constant<
    bool,
    has_bounded_size<drdds::srv::StdSrvInt32_Request>::value &&
    has_bounded_size<drdds::srv::StdSrvInt32_Response>::value
  >
{
};

template<>
struct is_service<drdds::srv::StdSrvInt32>
  : std::true_type
{
};

template<>
struct is_service_request<drdds::srv::StdSrvInt32_Request>
  : std::true_type
{
};

template<>
struct is_service_response<drdds::srv::StdSrvInt32_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // DRDDS__SRV__DETAIL__STD_SRV_INT32__TRAITS_HPP_
