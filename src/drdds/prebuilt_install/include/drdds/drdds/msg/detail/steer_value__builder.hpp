// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from drdds:msg/SteerValue.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__STEER_VALUE__BUILDER_HPP_
#define DRDDS__MSG__DETAIL__STEER_VALUE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "drdds/msg/detail/steer_value__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace drdds
{

namespace msg
{

namespace builder
{

class Init_SteerValue_yaw
{
public:
  explicit Init_SteerValue_yaw(::drdds::msg::SteerValue & msg)
  : msg_(msg)
  {}
  ::drdds::msg::SteerValue yaw(::drdds::msg::SteerValue::_yaw_type arg)
  {
    msg_.yaw = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drdds::msg::SteerValue msg_;
};

class Init_SteerValue_pitch
{
public:
  explicit Init_SteerValue_pitch(::drdds::msg::SteerValue & msg)
  : msg_(msg)
  {}
  Init_SteerValue_yaw pitch(::drdds::msg::SteerValue::_pitch_type arg)
  {
    msg_.pitch = std::move(arg);
    return Init_SteerValue_yaw(msg_);
  }

private:
  ::drdds::msg::SteerValue msg_;
};

class Init_SteerValue_roll
{
public:
  explicit Init_SteerValue_roll(::drdds::msg::SteerValue & msg)
  : msg_(msg)
  {}
  Init_SteerValue_pitch roll(::drdds::msg::SteerValue::_roll_type arg)
  {
    msg_.roll = std::move(arg);
    return Init_SteerValue_pitch(msg_);
  }

private:
  ::drdds::msg::SteerValue msg_;
};

class Init_SteerValue_z
{
public:
  explicit Init_SteerValue_z(::drdds::msg::SteerValue & msg)
  : msg_(msg)
  {}
  Init_SteerValue_roll z(::drdds::msg::SteerValue::_z_type arg)
  {
    msg_.z = std::move(arg);
    return Init_SteerValue_roll(msg_);
  }

private:
  ::drdds::msg::SteerValue msg_;
};

class Init_SteerValue_y
{
public:
  explicit Init_SteerValue_y(::drdds::msg::SteerValue & msg)
  : msg_(msg)
  {}
  Init_SteerValue_z y(::drdds::msg::SteerValue::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_SteerValue_z(msg_);
  }

private:
  ::drdds::msg::SteerValue msg_;
};

class Init_SteerValue_x
{
public:
  Init_SteerValue_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SteerValue_y x(::drdds::msg::SteerValue::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_SteerValue_y(msg_);
  }

private:
  ::drdds::msg::SteerValue msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::drdds::msg::SteerValue>()
{
  return drdds::msg::builder::Init_SteerValue_x();
}

}  // namespace drdds

#endif  // DRDDS__MSG__DETAIL__STEER_VALUE__BUILDER_HPP_
