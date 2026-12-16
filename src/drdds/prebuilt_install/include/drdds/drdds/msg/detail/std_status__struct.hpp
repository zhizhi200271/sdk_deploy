// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from drdds:msg/StdStatus.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__STD_STATUS__STRUCT_HPP_
#define DRDDS__MSG__DETAIL__STD_STATUS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__drdds__msg__StdStatus __attribute__((deprecated))
#else
# define DEPRECATED__drdds__msg__StdStatus __declspec(deprecated)
#endif

namespace drdds
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct StdStatus_
{
  using Type = StdStatus_<ContainerAllocator>;

  explicit StdStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->state = 0l;
      this->error_code = 0ul;
    }
  }

  explicit StdStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->state = 0l;
      this->error_code = 0ul;
    }
  }

  // field types and members
  using _state_type =
    int32_t;
  _state_type state;
  using _error_code_type =
    uint32_t;
  _error_code_type error_code;

  // setters for named parameter idiom
  Type & set__state(
    const int32_t & _arg)
  {
    this->state = _arg;
    return *this;
  }
  Type & set__error_code(
    const uint32_t & _arg)
  {
    this->error_code = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    drdds::msg::StdStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const drdds::msg::StdStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<drdds::msg::StdStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<drdds::msg::StdStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      drdds::msg::StdStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<drdds::msg::StdStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      drdds::msg::StdStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<drdds::msg::StdStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<drdds::msg::StdStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<drdds::msg::StdStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__drdds__msg__StdStatus
    std::shared_ptr<drdds::msg::StdStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__drdds__msg__StdStatus
    std::shared_ptr<drdds::msg::StdStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StdStatus_ & other) const
  {
    if (this->state != other.state) {
      return false;
    }
    if (this->error_code != other.error_code) {
      return false;
    }
    return true;
  }
  bool operator!=(const StdStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StdStatus_

// alias to use template instance with default allocator
using StdStatus =
  drdds::msg::StdStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace drdds

#endif  // DRDDS__MSG__DETAIL__STD_STATUS__STRUCT_HPP_
