// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from drdds:msg/MetaType.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__META_TYPE__BUILDER_HPP_
#define DRDDS__MSG__DETAIL__META_TYPE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "drdds/msg/detail/meta_type__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace drdds
{

namespace msg
{

namespace builder
{

class Init_MetaType_stamp
{
public:
  explicit Init_MetaType_stamp(::drdds::msg::MetaType & msg)
  : msg_(msg)
  {}
  ::drdds::msg::MetaType stamp(::drdds::msg::MetaType::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drdds::msg::MetaType msg_;
};

class Init_MetaType_frame_id
{
public:
  Init_MetaType_frame_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MetaType_stamp frame_id(::drdds::msg::MetaType::_frame_id_type arg)
  {
    msg_.frame_id = std::move(arg);
    return Init_MetaType_stamp(msg_);
  }

private:
  ::drdds::msg::MetaType msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::drdds::msg::MetaType>()
{
  return drdds::msg::builder::Init_MetaType_frame_id();
}

}  // namespace drdds

#endif  // DRDDS__MSG__DETAIL__META_TYPE__BUILDER_HPP_
