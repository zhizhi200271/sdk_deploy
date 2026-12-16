// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from drdds:srv/StdSrvInt32.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__SRV__DETAIL__STD_SRV_INT32__STRUCT_HPP_
#define DRDDS__SRV__DETAIL__STD_SRV_INT32__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__drdds__srv__StdSrvInt32_Request __attribute__((deprecated))
#else
# define DEPRECATED__drdds__srv__StdSrvInt32_Request __declspec(deprecated)
#endif

namespace drdds
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct StdSrvInt32_Request_
{
  using Type = StdSrvInt32_Request_<ContainerAllocator>;

  explicit StdSrvInt32_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->command = 0l;
    }
  }

  explicit StdSrvInt32_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->command = 0l;
    }
  }

  // field types and members
  using _command_type =
    int32_t;
  _command_type command;

  // setters for named parameter idiom
  Type & set__command(
    const int32_t & _arg)
  {
    this->command = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    drdds::srv::StdSrvInt32_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const drdds::srv::StdSrvInt32_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<drdds::srv::StdSrvInt32_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<drdds::srv::StdSrvInt32_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      drdds::srv::StdSrvInt32_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<drdds::srv::StdSrvInt32_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      drdds::srv::StdSrvInt32_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<drdds::srv::StdSrvInt32_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<drdds::srv::StdSrvInt32_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<drdds::srv::StdSrvInt32_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__drdds__srv__StdSrvInt32_Request
    std::shared_ptr<drdds::srv::StdSrvInt32_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__drdds__srv__StdSrvInt32_Request
    std::shared_ptr<drdds::srv::StdSrvInt32_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StdSrvInt32_Request_ & other) const
  {
    if (this->command != other.command) {
      return false;
    }
    return true;
  }
  bool operator!=(const StdSrvInt32_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StdSrvInt32_Request_

// alias to use template instance with default allocator
using StdSrvInt32_Request =
  drdds::srv::StdSrvInt32_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace drdds


#ifndef _WIN32
# define DEPRECATED__drdds__srv__StdSrvInt32_Response __attribute__((deprecated))
#else
# define DEPRECATED__drdds__srv__StdSrvInt32_Response __declspec(deprecated)
#endif

namespace drdds
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct StdSrvInt32_Response_
{
  using Type = StdSrvInt32_Response_<ContainerAllocator>;

  explicit StdSrvInt32_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->result = 0l;
    }
  }

  explicit StdSrvInt32_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->result = 0l;
    }
  }

  // field types and members
  using _result_type =
    int32_t;
  _result_type result;

  // setters for named parameter idiom
  Type & set__result(
    const int32_t & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    drdds::srv::StdSrvInt32_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const drdds::srv::StdSrvInt32_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<drdds::srv::StdSrvInt32_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<drdds::srv::StdSrvInt32_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      drdds::srv::StdSrvInt32_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<drdds::srv::StdSrvInt32_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      drdds::srv::StdSrvInt32_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<drdds::srv::StdSrvInt32_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<drdds::srv::StdSrvInt32_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<drdds::srv::StdSrvInt32_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__drdds__srv__StdSrvInt32_Response
    std::shared_ptr<drdds::srv::StdSrvInt32_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__drdds__srv__StdSrvInt32_Response
    std::shared_ptr<drdds::srv::StdSrvInt32_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StdSrvInt32_Response_ & other) const
  {
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const StdSrvInt32_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StdSrvInt32_Response_

// alias to use template instance with default allocator
using StdSrvInt32_Response =
  drdds::srv::StdSrvInt32_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace drdds

namespace drdds
{

namespace srv
{

struct StdSrvInt32
{
  using Request = drdds::srv::StdSrvInt32_Request;
  using Response = drdds::srv::StdSrvInt32_Response;
};

}  // namespace srv

}  // namespace drdds

#endif  // DRDDS__SRV__DETAIL__STD_SRV_INT32__STRUCT_HPP_
