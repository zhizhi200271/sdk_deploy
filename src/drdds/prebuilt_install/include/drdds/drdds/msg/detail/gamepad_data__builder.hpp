// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from drdds:msg/GamepadData.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__GAMEPAD_DATA__BUILDER_HPP_
#define DRDDS__MSG__DETAIL__GAMEPAD_DATA__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "drdds/msg/detail/gamepad_data__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace drdds
{

namespace msg
{

namespace builder
{

class Init_GamepadData_buttons
{
public:
  explicit Init_GamepadData_buttons(::drdds::msg::GamepadData & msg)
  : msg_(msg)
  {}
  ::drdds::msg::GamepadData buttons(::drdds::msg::GamepadData::_buttons_type arg)
  {
    msg_.buttons = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drdds::msg::GamepadData msg_;
};

class Init_GamepadData_right_axis_y
{
public:
  explicit Init_GamepadData_right_axis_y(::drdds::msg::GamepadData & msg)
  : msg_(msg)
  {}
  Init_GamepadData_buttons right_axis_y(::drdds::msg::GamepadData::_right_axis_y_type arg)
  {
    msg_.right_axis_y = std::move(arg);
    return Init_GamepadData_buttons(msg_);
  }

private:
  ::drdds::msg::GamepadData msg_;
};

class Init_GamepadData_right_axis_x
{
public:
  explicit Init_GamepadData_right_axis_x(::drdds::msg::GamepadData & msg)
  : msg_(msg)
  {}
  Init_GamepadData_right_axis_y right_axis_x(::drdds::msg::GamepadData::_right_axis_x_type arg)
  {
    msg_.right_axis_x = std::move(arg);
    return Init_GamepadData_right_axis_y(msg_);
  }

private:
  ::drdds::msg::GamepadData msg_;
};

class Init_GamepadData_left_axis_y
{
public:
  explicit Init_GamepadData_left_axis_y(::drdds::msg::GamepadData & msg)
  : msg_(msg)
  {}
  Init_GamepadData_right_axis_x left_axis_y(::drdds::msg::GamepadData::_left_axis_y_type arg)
  {
    msg_.left_axis_y = std::move(arg);
    return Init_GamepadData_right_axis_x(msg_);
  }

private:
  ::drdds::msg::GamepadData msg_;
};

class Init_GamepadData_left_axis_x
{
public:
  explicit Init_GamepadData_left_axis_x(::drdds::msg::GamepadData & msg)
  : msg_(msg)
  {}
  Init_GamepadData_left_axis_y left_axis_x(::drdds::msg::GamepadData::_left_axis_x_type arg)
  {
    msg_.left_axis_x = std::move(arg);
    return Init_GamepadData_left_axis_y(msg_);
  }

private:
  ::drdds::msg::GamepadData msg_;
};

class Init_GamepadData_header
{
public:
  Init_GamepadData_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GamepadData_left_axis_x header(::drdds::msg::GamepadData::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_GamepadData_left_axis_x(msg_);
  }

private:
  ::drdds::msg::GamepadData msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::drdds::msg::GamepadData>()
{
  return drdds::msg::builder::Init_GamepadData_header();
}

}  // namespace drdds

#endif  // DRDDS__MSG__DETAIL__GAMEPAD_DATA__BUILDER_HPP_
