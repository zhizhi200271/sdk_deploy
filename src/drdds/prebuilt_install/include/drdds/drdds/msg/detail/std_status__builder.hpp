// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from drdds:msg/StdStatus.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__STD_STATUS__BUILDER_HPP_
#define DRDDS__MSG__DETAIL__STD_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "drdds/msg/detail/std_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace drdds
{

namespace msg
{

namespace builder
{

class Init_StdStatus_error_code
{
public:
  explicit Init_StdStatus_error_code(::drdds::msg::StdStatus & msg)
  : msg_(msg)
  {}
  ::drdds::msg::StdStatus error_code(::drdds::msg::StdStatus::_error_code_type arg)
  {
    msg_.error_code = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drdds::msg::StdStatus msg_;
};

class Init_StdStatus_state
{
public:
  Init_StdStatus_state()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StdStatus_error_code state(::drdds::msg::StdStatus::_state_type arg)
  {
    msg_.state = std::move(arg);
    return Init_StdStatus_error_code(msg_);
  }

private:
  ::drdds::msg::StdStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::drdds::msg::StdStatus>()
{
  return drdds::msg::builder::Init_StdStatus_state();
}

}  // namespace drdds

#endif  // DRDDS__MSG__DETAIL__STD_STATUS__BUILDER_HPP_
