// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from drdds:msg/JointsDataCmdValue.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__JOINTS_DATA_CMD_VALUE__BUILDER_HPP_
#define DRDDS__MSG__DETAIL__JOINTS_DATA_CMD_VALUE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "drdds/msg/detail/joints_data_cmd_value__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace drdds
{

namespace msg
{

namespace builder
{

class Init_JointsDataCmdValue_joints_data
{
public:
  Init_JointsDataCmdValue_joints_data()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::drdds::msg::JointsDataCmdValue joints_data(::drdds::msg::JointsDataCmdValue::_joints_data_type arg)
  {
    msg_.joints_data = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drdds::msg::JointsDataCmdValue msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::drdds::msg::JointsDataCmdValue>()
{
  return drdds::msg::builder::Init_JointsDataCmdValue_joints_data();
}

}  // namespace drdds

#endif  // DRDDS__MSG__DETAIL__JOINTS_DATA_CMD_VALUE__BUILDER_HPP_
