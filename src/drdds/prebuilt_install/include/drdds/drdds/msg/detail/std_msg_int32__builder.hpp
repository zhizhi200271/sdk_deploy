// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from drdds:msg/StdMsgInt32.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__STD_MSG_INT32__BUILDER_HPP_
#define DRDDS__MSG__DETAIL__STD_MSG_INT32__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "drdds/msg/detail/std_msg_int32__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace drdds
{

namespace msg
{

namespace builder
{

class Init_StdMsgInt32_value
{
public:
  Init_StdMsgInt32_value()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::drdds::msg::StdMsgInt32 value(::drdds::msg::StdMsgInt32::_value_type arg)
  {
    msg_.value = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drdds::msg::StdMsgInt32 msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::drdds::msg::StdMsgInt32>()
{
  return drdds::msg::builder::Init_StdMsgInt32_value();
}

}  // namespace drdds

#endif  // DRDDS__MSG__DETAIL__STD_MSG_INT32__BUILDER_HPP_
