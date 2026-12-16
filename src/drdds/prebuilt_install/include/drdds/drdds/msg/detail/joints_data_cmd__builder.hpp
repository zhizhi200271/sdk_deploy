// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from drdds:msg/JointsDataCmd.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__JOINTS_DATA_CMD__BUILDER_HPP_
#define DRDDS__MSG__DETAIL__JOINTS_DATA_CMD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "drdds/msg/detail/joints_data_cmd__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace drdds
{

namespace msg
{

namespace builder
{

class Init_JointsDataCmd_data
{
public:
  explicit Init_JointsDataCmd_data(::drdds::msg::JointsDataCmd & msg)
  : msg_(msg)
  {}
  ::drdds::msg::JointsDataCmd data(::drdds::msg::JointsDataCmd::_data_type arg)
  {
    msg_.data = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drdds::msg::JointsDataCmd msg_;
};

class Init_JointsDataCmd_header
{
public:
  Init_JointsDataCmd_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_JointsDataCmd_data header(::drdds::msg::JointsDataCmd::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_JointsDataCmd_data(msg_);
  }

private:
  ::drdds::msg::JointsDataCmd msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::drdds::msg::JointsDataCmd>()
{
  return drdds::msg::builder::Init_JointsDataCmd_header();
}

}  // namespace drdds

#endif  // DRDDS__MSG__DETAIL__JOINTS_DATA_CMD__BUILDER_HPP_
