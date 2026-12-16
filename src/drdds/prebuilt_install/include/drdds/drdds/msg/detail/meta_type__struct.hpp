// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from drdds:msg/MetaType.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__META_TYPE__STRUCT_HPP_
#define DRDDS__MSG__DETAIL__META_TYPE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__drdds__msg__MetaType __attribute__((deprecated))
#else
# define DEPRECATED__drdds__msg__MetaType __declspec(deprecated)
#endif

namespace drdds
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MetaType_
{
  using Type = MetaType_<ContainerAllocator>;

  explicit MetaType_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->frame_id = 0ull;
    }
  }

  explicit MetaType_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->frame_id = 0ull;
    }
  }

  // field types and members
  using _frame_id_type =
    uint64_t;
  _frame_id_type frame_id;
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;

  // setters for named parameter idiom
  Type & set__frame_id(
    const uint64_t & _arg)
  {
    this->frame_id = _arg;
    return *this;
  }
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    drdds::msg::MetaType_<ContainerAllocator> *;
  using ConstRawPtr =
    const drdds::msg::MetaType_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<drdds::msg::MetaType_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<drdds::msg::MetaType_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      drdds::msg::MetaType_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<drdds::msg::MetaType_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      drdds::msg::MetaType_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<drdds::msg::MetaType_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<drdds::msg::MetaType_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<drdds::msg::MetaType_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__drdds__msg__MetaType
    std::shared_ptr<drdds::msg::MetaType_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__drdds__msg__MetaType
    std::shared_ptr<drdds::msg::MetaType_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MetaType_ & other) const
  {
    if (this->frame_id != other.frame_id) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const MetaType_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MetaType_

// alias to use template instance with default allocator
using MetaType =
  drdds::msg::MetaType_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace drdds

#endif  // DRDDS__MSG__DETAIL__META_TYPE__STRUCT_HPP_
