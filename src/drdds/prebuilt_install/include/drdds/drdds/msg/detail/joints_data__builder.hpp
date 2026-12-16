// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from drdds:msg/JointsData.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__JOINTS_DATA__BUILDER_HPP_
#define DRDDS__MSG__DETAIL__JOINTS_DATA__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "drdds/msg/detail/joints_data__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace drdds
{

namespace msg
{

namespace builder
{

class Init_JointsData_data
{
public:
  explicit Init_JointsData_data(::drdds::msg::JointsData & msg)
  : msg_(msg)
  {}
  ::drdds::msg::JointsData data(::drdds::msg::JointsData::_data_type arg)
  {
    msg_.data = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drdds::msg::JointsData msg_;
};

class Init_JointsData_header
{
public:
  Init_JointsData_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_JointsData_data header(::drdds::msg::JointsData::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_JointsData_data(msg_);
  }

private:
  ::drdds::msg::JointsData msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::drdds::msg::JointsData>()
{
  return drdds::msg::builder::Init_JointsData_header();
}

}  // namespace drdds

#endif  // DRDDS__MSG__DETAIL__JOINTS_DATA__BUILDER_HPP_
