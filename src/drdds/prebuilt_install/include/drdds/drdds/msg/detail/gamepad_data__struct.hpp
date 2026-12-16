// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from drdds:msg/GamepadData.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__GAMEPAD_DATA__STRUCT_HPP_
#define DRDDS__MSG__DETAIL__GAMEPAD_DATA__STRUCT_HPP_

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
#include "drdds/msg/detail/meta_type__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__drdds__msg__GamepadData __attribute__((deprecated))
#else
# define DEPRECATED__drdds__msg__GamepadData __declspec(deprecated)
#endif

namespace drdds
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct GamepadData_
{
  using Type = GamepadData_<ContainerAllocator>;

  explicit GamepadData_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->left_axis_x = 0.0f;
      this->left_axis_y = 0.0f;
      this->right_axis_x = 0.0f;
      this->right_axis_y = 0.0f;
      this->buttons = 0;
    }
  }

  explicit GamepadData_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->left_axis_x = 0.0f;
      this->left_axis_y = 0.0f;
      this->right_axis_x = 0.0f;
      this->right_axis_y = 0.0f;
      this->buttons = 0;
    }
  }

  // field types and members
  using _header_type =
    drdds::msg::MetaType_<ContainerAllocator>;
  _header_type header;
  using _left_axis_x_type =
    float;
  _left_axis_x_type left_axis_x;
  using _left_axis_y_type =
    float;
  _left_axis_y_type left_axis_y;
  using _right_axis_x_type =
    float;
  _right_axis_x_type right_axis_x;
  using _right_axis_y_type =
    float;
  _right_axis_y_type right_axis_y;
  using _buttons_type =
    uint16_t;
  _buttons_type buttons;

  // setters for named parameter idiom
  Type & set__header(
    const drdds::msg::MetaType_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__left_axis_x(
    const float & _arg)
  {
    this->left_axis_x = _arg;
    return *this;
  }
  Type & set__left_axis_y(
    const float & _arg)
  {
    this->left_axis_y = _arg;
    return *this;
  }
  Type & set__right_axis_x(
    const float & _arg)
  {
    this->right_axis_x = _arg;
    return *this;
  }
  Type & set__right_axis_y(
    const float & _arg)
  {
    this->right_axis_y = _arg;
    return *this;
  }
  Type & set__buttons(
    const uint16_t & _arg)
  {
    this->buttons = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    drdds::msg::GamepadData_<ContainerAllocator> *;
  using ConstRawPtr =
    const drdds::msg::GamepadData_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<drdds::msg::GamepadData_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<drdds::msg::GamepadData_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      drdds::msg::GamepadData_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<drdds::msg::GamepadData_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      drdds::msg::GamepadData_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<drdds::msg::GamepadData_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<drdds::msg::GamepadData_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<drdds::msg::GamepadData_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__drdds__msg__GamepadData
    std::shared_ptr<drdds::msg::GamepadData_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__drdds__msg__GamepadData
    std::shared_ptr<drdds::msg::GamepadData_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GamepadData_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->left_axis_x != other.left_axis_x) {
      return false;
    }
    if (this->left_axis_y != other.left_axis_y) {
      return false;
    }
    if (this->right_axis_x != other.right_axis_x) {
      return false;
    }
    if (this->right_axis_y != other.right_axis_y) {
      return false;
    }
    if (this->buttons != other.buttons) {
      return false;
    }
    return true;
  }
  bool operator!=(const GamepadData_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GamepadData_

// alias to use template instance with default allocator
using GamepadData =
  drdds::msg::GamepadData_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace drdds

#endif  // DRDDS__MSG__DETAIL__GAMEPAD_DATA__STRUCT_HPP_
