// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from drdds:msg/Steer.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__STEER__BUILDER_HPP_
#define DRDDS__MSG__DETAIL__STEER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "drdds/msg/detail/steer__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace drdds
{

namespace msg
{

namespace builder
{

class Init_Steer_data
{
public:
  explicit Init_Steer_data(::drdds::msg::Steer & msg)
  : msg_(msg)
  {}
  ::drdds::msg::Steer data(::drdds::msg::Steer::_data_type arg)
  {
    msg_.data = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drdds::msg::Steer msg_;
};

class Init_Steer_header
{
public:
  Init_Steer_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Steer_data header(::drdds::msg::Steer::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_Steer_data(msg_);
  }

private:
  ::drdds::msg::Steer msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::drdds::msg::Steer>()
{
  return drdds::msg::builder::Init_Steer_header();
}

}  // namespace drdds

#endif  // DRDDS__MSG__DETAIL__STEER__BUILDER_HPP_
