// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from drdds:srv/StdSrvInt32.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__SRV__DETAIL__STD_SRV_INT32__BUILDER_HPP_
#define DRDDS__SRV__DETAIL__STD_SRV_INT32__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "drdds/srv/detail/std_srv_int32__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace drdds
{

namespace srv
{

namespace builder
{

class Init_StdSrvInt32_Request_command
{
public:
  Init_StdSrvInt32_Request_command()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::drdds::srv::StdSrvInt32_Request command(::drdds::srv::StdSrvInt32_Request::_command_type arg)
  {
    msg_.command = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drdds::srv::StdSrvInt32_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::drdds::srv::StdSrvInt32_Request>()
{
  return drdds::srv::builder::Init_StdSrvInt32_Request_command();
}

}  // namespace drdds


namespace drdds
{

namespace srv
{

namespace builder
{

class Init_StdSrvInt32_Response_result
{
public:
  Init_StdSrvInt32_Response_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::drdds::srv::StdSrvInt32_Response result(::drdds::srv::StdSrvInt32_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drdds::srv::StdSrvInt32_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::drdds::srv::StdSrvInt32_Response>()
{
  return drdds::srv::builder::Init_StdSrvInt32_Response_result();
}

}  // namespace drdds

#endif  // DRDDS__SRV__DETAIL__STD_SRV_INT32__BUILDER_HPP_
