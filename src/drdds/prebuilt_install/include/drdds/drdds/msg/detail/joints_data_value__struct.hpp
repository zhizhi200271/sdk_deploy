// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from drdds:msg/JointsDataValue.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__JOINTS_DATA_VALUE__STRUCT_HPP_
#define DRDDS__MSG__DETAIL__JOINTS_DATA_VALUE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'joints_data'
#include "drdds/msg/detail/joint_data__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__drdds__msg__JointsDataValue __attribute__((deprecated))
#else
# define DEPRECATED__drdds__msg__JointsDataValue __declspec(deprecated)
#endif

namespace drdds
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct JointsDataValue_
{
  using Type = JointsDataValue_<ContainerAllocator>;

  explicit JointsDataValue_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->joints_data.fill(drdds::msg::JointData_<ContainerAllocator>{_init});
    }
  }

  explicit JointsDataValue_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : joints_data(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->joints_data.fill(drdds::msg::JointData_<ContainerAllocator>{_alloc, _init});
    }
  }

  // field types and members
  using _joints_data_type =
    std::array<drdds::msg::JointData_<ContainerAllocator>, 16>;
  _joints_data_type joints_data;

  // setters for named parameter idiom
  Type & set__joints_data(
    const std::array<drdds::msg::JointData_<ContainerAllocator>, 16> & _arg)
  {
    this->joints_data = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    drdds::msg::JointsDataValue_<ContainerAllocator> *;
  using ConstRawPtr =
    const drdds::msg::JointsDataValue_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<drdds::msg::JointsDataValue_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<drdds::msg::JointsDataValue_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      drdds::msg::JointsDataValue_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<drdds::msg::JointsDataValue_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      drdds::msg::JointsDataValue_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<drdds::msg::JointsDataValue_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<drdds::msg::JointsDataValue_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<drdds::msg::JointsDataValue_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__drdds__msg__JointsDataValue
    std::shared_ptr<drdds::msg::JointsDataValue_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__drdds__msg__JointsDataValue
    std::shared_ptr<drdds::msg::JointsDataValue_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const JointsDataValue_ & other) const
  {
    if (this->joints_data != other.joints_data) {
      return false;
    }
    return true;
  }
  bool operator!=(const JointsDataValue_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct JointsDataValue_

// alias to use template instance with default allocator
using JointsDataValue =
  drdds::msg::JointsDataValue_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace drdds

#endif  // DRDDS__MSG__DETAIL__JOINTS_DATA_VALUE__STRUCT_HPP_
