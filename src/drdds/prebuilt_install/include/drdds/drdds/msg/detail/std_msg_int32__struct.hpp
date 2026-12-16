// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from drdds:msg/StdMsgInt32.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__STD_MSG_INT32__STRUCT_HPP_
#define DRDDS__MSG__DETAIL__STD_MSG_INT32__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__drdds__msg__StdMsgInt32 __attribute__((deprecated))
#else
# define DEPRECATED__drdds__msg__StdMsgInt32 __declspec(deprecated)
#endif

namespace drdds
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct StdMsgInt32_
{
  using Type = StdMsgInt32_<ContainerAllocator>;

  explicit StdMsgInt32_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->value = 0l;
    }
  }

  explicit StdMsgInt32_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->value = 0l;
    }
  }

  // field types and members
  using _value_type =
    int32_t;
  _value_type value;

  // setters for named parameter idiom
  Type & set__value(
    const int32_t & _arg)
  {
    this->value = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    drdds::msg::StdMsgInt32_<ContainerAllocator> *;
  using ConstRawPtr =
    const drdds::msg::StdMsgInt32_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<drdds::msg::StdMsgInt32_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<drdds::msg::StdMsgInt32_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      drdds::msg::StdMsgInt32_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<drdds::msg::StdMsgInt32_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      drdds::msg::StdMsgInt32_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<drdds::msg::StdMsgInt32_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<drdds::msg::StdMsgInt32_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<drdds::msg::StdMsgInt32_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__drdds__msg__StdMsgInt32
    std::shared_ptr<drdds::msg::StdMsgInt32_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__drdds__msg__StdMsgInt32
    std::shared_ptr<drdds::msg::StdMsgInt32_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StdMsgInt32_ & other) const
  {
    if (this->value != other.value) {
      return false;
    }
    return true;
  }
  bool operator!=(const StdMsgInt32_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StdMsgInt32_

// alias to use template instance with default allocator
using StdMsgInt32 =
  drdds::msg::StdMsgInt32_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace drdds

#endif  // DRDDS__MSG__DETAIL__STD_MSG_INT32__STRUCT_HPP_
