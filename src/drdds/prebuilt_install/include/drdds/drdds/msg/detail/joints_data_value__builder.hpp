// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from drdds:msg/JointsDataValue.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__JOINTS_DATA_VALUE__BUILDER_HPP_
#define DRDDS__MSG__DETAIL__JOINTS_DATA_VALUE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "drdds/msg/detail/joints_data_value__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace drdds
{

namespace msg
{

namespace builder
{

class Init_JointsDataValue_joints_data
{
public:
  Init_JointsDataValue_joints_data()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::drdds::msg::JointsDataValue joints_data(::drdds::msg::JointsDataValue::_joints_data_type arg)
  {
    msg_.joints_data = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drdds::msg::JointsDataValue msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::drdds::msg::JointsDataValue>()
{
  return drdds::msg::builder::Init_JointsDataValue_joints_data();
}

}  // namespace drdds

#endif  // DRDDS__MSG__DETAIL__JOINTS_DATA_VALUE__BUILDER_HPP_
