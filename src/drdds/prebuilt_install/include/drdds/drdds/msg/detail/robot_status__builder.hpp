// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from drdds:msg/RobotStatus.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__ROBOT_STATUS__BUILDER_HPP_
#define DRDDS__MSG__DETAIL__ROBOT_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "drdds/msg/detail/robot_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace drdds
{

namespace msg
{

namespace builder
{

class Init_RobotStatus_base_angular_velocity
{
public:
  explicit Init_RobotStatus_base_angular_velocity(::drdds::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  ::drdds::msg::RobotStatus base_angular_velocity(::drdds::msg::RobotStatus::_base_angular_velocity_type arg)
  {
    msg_.base_angular_velocity = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drdds::msg::RobotStatus msg_;
};

class Init_RobotStatus_base_rpy
{
public:
  explicit Init_RobotStatus_base_rpy(::drdds::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_base_angular_velocity base_rpy(::drdds::msg::RobotStatus::_base_rpy_type arg)
  {
    msg_.base_rpy = std::move(arg);
    return Init_RobotStatus_base_angular_velocity(msg_);
  }

private:
  ::drdds::msg::RobotStatus msg_;
};

class Init_RobotStatus_joints
{
public:
  explicit Init_RobotStatus_joints(::drdds::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_base_rpy joints(::drdds::msg::RobotStatus::_joints_type arg)
  {
    msg_.joints = std::move(arg);
    return Init_RobotStatus_base_rpy(msg_);
  }

private:
  ::drdds::msg::RobotStatus msg_;
};

class Init_RobotStatus_telemetry_fresh
{
public:
  explicit Init_RobotStatus_telemetry_fresh(::drdds::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_joints telemetry_fresh(::drdds::msg::RobotStatus::_telemetry_fresh_type arg)
  {
    msg_.telemetry_fresh = std::move(arg);
    return Init_RobotStatus_joints(msg_);
  }

private:
  ::drdds::msg::RobotStatus msg_;
};

class Init_RobotStatus_imu_stamp
{
public:
  explicit Init_RobotStatus_imu_stamp(::drdds::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_telemetry_fresh imu_stamp(::drdds::msg::RobotStatus::_imu_stamp_type arg)
  {
    msg_.imu_stamp = std::move(arg);
    return Init_RobotStatus_telemetry_fresh(msg_);
  }

private:
  ::drdds::msg::RobotStatus msg_;
};

class Init_RobotStatus_joint_stamp
{
public:
  explicit Init_RobotStatus_joint_stamp(::drdds::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_imu_stamp joint_stamp(::drdds::msg::RobotStatus::_joint_stamp_type arg)
  {
    msg_.joint_stamp = std::move(arg);
    return Init_RobotStatus_imu_stamp(msg_);
  }

private:
  ::drdds::msg::RobotStatus msg_;
};

class Init_RobotStatus_command_updates
{
public:
  explicit Init_RobotStatus_command_updates(::drdds::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_joint_stamp command_updates(::drdds::msg::RobotStatus::_command_updates_type arg)
  {
    msg_.command_updates = std::move(arg);
    return Init_RobotStatus_joint_stamp(msg_);
  }

private:
  ::drdds::msg::RobotStatus msg_;
};

class Init_RobotStatus_rejected_commands
{
public:
  explicit Init_RobotStatus_rejected_commands(::drdds::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_command_updates rejected_commands(::drdds::msg::RobotStatus::_rejected_commands_type arg)
  {
    msg_.rejected_commands = std::move(arg);
    return Init_RobotStatus_command_updates(msg_);
  }

private:
  ::drdds::msg::RobotStatus msg_;
};

class Init_RobotStatus_command_timed_out
{
public:
  explicit Init_RobotStatus_command_timed_out(::drdds::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_rejected_commands command_timed_out(::drdds::msg::RobotStatus::_command_timed_out_type arg)
  {
    msg_.command_timed_out = std::move(arg);
    return Init_RobotStatus_rejected_commands(msg_);
  }

private:
  ::drdds::msg::RobotStatus msg_;
};

class Init_RobotStatus_command
{
public:
  explicit Init_RobotStatus_command(::drdds::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_command_timed_out command(::drdds::msg::RobotStatus::_command_type arg)
  {
    msg_.command = std::move(arg);
    return Init_RobotStatus_command_timed_out(msg_);
  }

private:
  ::drdds::msg::RobotStatus msg_;
};

class Init_RobotStatus_safety_mode
{
public:
  explicit Init_RobotStatus_safety_mode(::drdds::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_command safety_mode(::drdds::msg::RobotStatus::_safety_mode_type arg)
  {
    msg_.safety_mode = std::move(arg);
    return Init_RobotStatus_command(msg_);
  }

private:
  ::drdds::msg::RobotStatus msg_;
};

class Init_RobotStatus_requested_state_id
{
public:
  explicit Init_RobotStatus_requested_state_id(::drdds::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_safety_mode requested_state_id(::drdds::msg::RobotStatus::_requested_state_id_type arg)
  {
    msg_.requested_state_id = std::move(arg);
    return Init_RobotStatus_safety_mode(msg_);
  }

private:
  ::drdds::msg::RobotStatus msg_;
};

class Init_RobotStatus_requested_state
{
public:
  explicit Init_RobotStatus_requested_state(::drdds::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_requested_state_id requested_state(::drdds::msg::RobotStatus::_requested_state_type arg)
  {
    msg_.requested_state = std::move(arg);
    return Init_RobotStatus_requested_state_id(msg_);
  }

private:
  ::drdds::msg::RobotStatus msg_;
};

class Init_RobotStatus_current_state_id
{
public:
  explicit Init_RobotStatus_current_state_id(::drdds::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_requested_state current_state_id(::drdds::msg::RobotStatus::_current_state_id_type arg)
  {
    msg_.current_state_id = std::move(arg);
    return Init_RobotStatus_requested_state(msg_);
  }

private:
  ::drdds::msg::RobotStatus msg_;
};

class Init_RobotStatus_current_state
{
public:
  explicit Init_RobotStatus_current_state(::drdds::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_current_state_id current_state(::drdds::msg::RobotStatus::_current_state_type arg)
  {
    msg_.current_state = std::move(arg);
    return Init_RobotStatus_current_state_id(msg_);
  }

private:
  ::drdds::msg::RobotStatus msg_;
};

class Init_RobotStatus_command_source
{
public:
  explicit Init_RobotStatus_command_source(::drdds::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_current_state command_source(::drdds::msg::RobotStatus::_command_source_type arg)
  {
    msg_.command_source = std::move(arg);
    return Init_RobotStatus_current_state(msg_);
  }

private:
  ::drdds::msg::RobotStatus msg_;
};

class Init_RobotStatus_robot
{
public:
  explicit Init_RobotStatus_robot(::drdds::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_command_source robot(::drdds::msg::RobotStatus::_robot_type arg)
  {
    msg_.robot = std::move(arg);
    return Init_RobotStatus_command_source(msg_);
  }

private:
  ::drdds::msg::RobotStatus msg_;
};

class Init_RobotStatus_header
{
public:
  Init_RobotStatus_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RobotStatus_robot header(::drdds::msg::RobotStatus::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_RobotStatus_robot(msg_);
  }

private:
  ::drdds::msg::RobotStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::drdds::msg::RobotStatus>()
{
  return drdds::msg::builder::Init_RobotStatus_header();
}

}  // namespace drdds

#endif  // DRDDS__MSG__DETAIL__ROBOT_STATUS__BUILDER_HPP_
