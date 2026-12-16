// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from drdds:msg/RobotStatus.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__ROBOT_STATUS__STRUCT_HPP_
#define DRDDS__MSG__DETAIL__ROBOT_STATUS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"
// Member 'command'
#include "geometry_msgs/msg/detail/twist__struct.hpp"
// Member 'joints'
#include "sensor_msgs/msg/detail/joint_state__struct.hpp"
// Member 'base_rpy'
// Member 'base_angular_velocity'
#include "geometry_msgs/msg/detail/vector3__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__drdds__msg__RobotStatus __attribute__((deprecated))
#else
# define DEPRECATED__drdds__msg__RobotStatus __declspec(deprecated)
#endif

namespace drdds
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RobotStatus_
{
  using Type = RobotStatus_<ContainerAllocator>;

  explicit RobotStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    command(_init),
    joints(_init),
    base_rpy(_init),
    base_angular_velocity(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->robot = "";
      this->command_source = "";
      this->current_state = "";
      this->current_state_id = 0;
      this->requested_state = "";
      this->requested_state_id = 0;
      this->safety_mode = 0;
      this->command_timed_out = false;
      this->rejected_commands = 0ull;
      this->command_updates = 0ull;
      this->joint_stamp = 0.0;
      this->imu_stamp = 0.0;
      this->telemetry_fresh = false;
    }
  }

  explicit RobotStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    robot(_alloc),
    command_source(_alloc),
    current_state(_alloc),
    requested_state(_alloc),
    command(_alloc, _init),
    joints(_alloc, _init),
    base_rpy(_alloc, _init),
    base_angular_velocity(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->robot = "";
      this->command_source = "";
      this->current_state = "";
      this->current_state_id = 0;
      this->requested_state = "";
      this->requested_state_id = 0;
      this->safety_mode = 0;
      this->command_timed_out = false;
      this->rejected_commands = 0ull;
      this->command_updates = 0ull;
      this->joint_stamp = 0.0;
      this->imu_stamp = 0.0;
      this->telemetry_fresh = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _robot_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _robot_type robot;
  using _command_source_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _command_source_type command_source;
  using _current_state_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _current_state_type current_state;
  using _current_state_id_type =
    uint8_t;
  _current_state_id_type current_state_id;
  using _requested_state_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _requested_state_type requested_state;
  using _requested_state_id_type =
    uint8_t;
  _requested_state_id_type requested_state_id;
  using _safety_mode_type =
    uint8_t;
  _safety_mode_type safety_mode;
  using _command_type =
    geometry_msgs::msg::Twist_<ContainerAllocator>;
  _command_type command;
  using _command_timed_out_type =
    bool;
  _command_timed_out_type command_timed_out;
  using _rejected_commands_type =
    uint64_t;
  _rejected_commands_type rejected_commands;
  using _command_updates_type =
    uint64_t;
  _command_updates_type command_updates;
  using _joint_stamp_type =
    double;
  _joint_stamp_type joint_stamp;
  using _imu_stamp_type =
    double;
  _imu_stamp_type imu_stamp;
  using _telemetry_fresh_type =
    bool;
  _telemetry_fresh_type telemetry_fresh;
  using _joints_type =
    sensor_msgs::msg::JointState_<ContainerAllocator>;
  _joints_type joints;
  using _base_rpy_type =
    geometry_msgs::msg::Vector3_<ContainerAllocator>;
  _base_rpy_type base_rpy;
  using _base_angular_velocity_type =
    geometry_msgs::msg::Vector3_<ContainerAllocator>;
  _base_angular_velocity_type base_angular_velocity;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__robot(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->robot = _arg;
    return *this;
  }
  Type & set__command_source(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->command_source = _arg;
    return *this;
  }
  Type & set__current_state(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->current_state = _arg;
    return *this;
  }
  Type & set__current_state_id(
    const uint8_t & _arg)
  {
    this->current_state_id = _arg;
    return *this;
  }
  Type & set__requested_state(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->requested_state = _arg;
    return *this;
  }
  Type & set__requested_state_id(
    const uint8_t & _arg)
  {
    this->requested_state_id = _arg;
    return *this;
  }
  Type & set__safety_mode(
    const uint8_t & _arg)
  {
    this->safety_mode = _arg;
    return *this;
  }
  Type & set__command(
    const geometry_msgs::msg::Twist_<ContainerAllocator> & _arg)
  {
    this->command = _arg;
    return *this;
  }
  Type & set__command_timed_out(
    const bool & _arg)
  {
    this->command_timed_out = _arg;
    return *this;
  }
  Type & set__rejected_commands(
    const uint64_t & _arg)
  {
    this->rejected_commands = _arg;
    return *this;
  }
  Type & set__command_updates(
    const uint64_t & _arg)
  {
    this->command_updates = _arg;
    return *this;
  }
  Type & set__joint_stamp(
    const double & _arg)
  {
    this->joint_stamp = _arg;
    return *this;
  }
  Type & set__imu_stamp(
    const double & _arg)
  {
    this->imu_stamp = _arg;
    return *this;
  }
  Type & set__telemetry_fresh(
    const bool & _arg)
  {
    this->telemetry_fresh = _arg;
    return *this;
  }
  Type & set__joints(
    const sensor_msgs::msg::JointState_<ContainerAllocator> & _arg)
  {
    this->joints = _arg;
    return *this;
  }
  Type & set__base_rpy(
    const geometry_msgs::msg::Vector3_<ContainerAllocator> & _arg)
  {
    this->base_rpy = _arg;
    return *this;
  }
  Type & set__base_angular_velocity(
    const geometry_msgs::msg::Vector3_<ContainerAllocator> & _arg)
  {
    this->base_angular_velocity = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    drdds::msg::RobotStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const drdds::msg::RobotStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<drdds::msg::RobotStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<drdds::msg::RobotStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      drdds::msg::RobotStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<drdds::msg::RobotStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      drdds::msg::RobotStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<drdds::msg::RobotStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<drdds::msg::RobotStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<drdds::msg::RobotStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__drdds__msg__RobotStatus
    std::shared_ptr<drdds::msg::RobotStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__drdds__msg__RobotStatus
    std::shared_ptr<drdds::msg::RobotStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RobotStatus_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->robot != other.robot) {
      return false;
    }
    if (this->command_source != other.command_source) {
      return false;
    }
    if (this->current_state != other.current_state) {
      return false;
    }
    if (this->current_state_id != other.current_state_id) {
      return false;
    }
    if (this->requested_state != other.requested_state) {
      return false;
    }
    if (this->requested_state_id != other.requested_state_id) {
      return false;
    }
    if (this->safety_mode != other.safety_mode) {
      return false;
    }
    if (this->command != other.command) {
      return false;
    }
    if (this->command_timed_out != other.command_timed_out) {
      return false;
    }
    if (this->rejected_commands != other.rejected_commands) {
      return false;
    }
    if (this->command_updates != other.command_updates) {
      return false;
    }
    if (this->joint_stamp != other.joint_stamp) {
      return false;
    }
    if (this->imu_stamp != other.imu_stamp) {
      return false;
    }
    if (this->telemetry_fresh != other.telemetry_fresh) {
      return false;
    }
    if (this->joints != other.joints) {
      return false;
    }
    if (this->base_rpy != other.base_rpy) {
      return false;
    }
    if (this->base_angular_velocity != other.base_angular_velocity) {
      return false;
    }
    return true;
  }
  bool operator!=(const RobotStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RobotStatus_

// alias to use template instance with default allocator
using RobotStatus =
  drdds::msg::RobotStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace drdds

#endif  // DRDDS__MSG__DETAIL__ROBOT_STATUS__STRUCT_HPP_
