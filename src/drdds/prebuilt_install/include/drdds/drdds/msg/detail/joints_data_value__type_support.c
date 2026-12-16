// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from drdds:msg/JointsDataValue.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "drdds/msg/detail/joints_data_value__rosidl_typesupport_introspection_c.h"
#include "drdds/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "drdds/msg/detail/joints_data_value__functions.h"
#include "drdds/msg/detail/joints_data_value__struct.h"


// Include directives for member types
// Member `joints_data`
#include "drdds/msg/joint_data.h"
// Member `joints_data`
#include "drdds/msg/detail/joint_data__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__JointsDataValue_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  drdds__msg__JointsDataValue__init(message_memory);
}

void drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__JointsDataValue_fini_function(void * message_memory)
{
  drdds__msg__JointsDataValue__fini(message_memory);
}

size_t drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__size_function__JointsDataValue__joints_data(
  const void * untyped_member)
{
  (void)untyped_member;
  return 16;
}

const void * drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__get_const_function__JointsDataValue__joints_data(
  const void * untyped_member, size_t index)
{
  const drdds__msg__JointData * member =
    (const drdds__msg__JointData *)(untyped_member);
  return &member[index];
}

void * drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__get_function__JointsDataValue__joints_data(
  void * untyped_member, size_t index)
{
  drdds__msg__JointData * member =
    (drdds__msg__JointData *)(untyped_member);
  return &member[index];
}

void drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__fetch_function__JointsDataValue__joints_data(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const drdds__msg__JointData * item =
    ((const drdds__msg__JointData *)
    drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__get_const_function__JointsDataValue__joints_data(untyped_member, index));
  drdds__msg__JointData * value =
    (drdds__msg__JointData *)(untyped_value);
  *value = *item;
}

void drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__assign_function__JointsDataValue__joints_data(
  void * untyped_member, size_t index, const void * untyped_value)
{
  drdds__msg__JointData * item =
    ((drdds__msg__JointData *)
    drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__get_function__JointsDataValue__joints_data(untyped_member, index));
  const drdds__msg__JointData * value =
    (const drdds__msg__JointData *)(untyped_value);
  *item = *value;
}

static rosidl_typesupport_introspection_c__MessageMember drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__JointsDataValue_message_member_array[1] = {
  {
    "joints_data",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    16,  // array size
    false,  // is upper bound
    offsetof(drdds__msg__JointsDataValue, joints_data),  // bytes offset in struct
    NULL,  // default value
    drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__size_function__JointsDataValue__joints_data,  // size() function pointer
    drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__get_const_function__JointsDataValue__joints_data,  // get_const(index) function pointer
    drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__get_function__JointsDataValue__joints_data,  // get(index) function pointer
    drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__fetch_function__JointsDataValue__joints_data,  // fetch(index, &value) function pointer
    drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__assign_function__JointsDataValue__joints_data,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__JointsDataValue_message_members = {
  "drdds__msg",  // message namespace
  "JointsDataValue",  // message name
  1,  // number of fields
  sizeof(drdds__msg__JointsDataValue),
  drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__JointsDataValue_message_member_array,  // message members
  drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__JointsDataValue_init_function,  // function to initialize message memory (memory has to be allocated)
  drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__JointsDataValue_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__JointsDataValue_message_type_support_handle = {
  0,
  &drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__JointsDataValue_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_drdds
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, drdds, msg, JointsDataValue)() {
  drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__JointsDataValue_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, drdds, msg, JointData)();
  if (!drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__JointsDataValue_message_type_support_handle.typesupport_identifier) {
    drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__JointsDataValue_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &drdds__msg__JointsDataValue__rosidl_typesupport_introspection_c__JointsDataValue_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
