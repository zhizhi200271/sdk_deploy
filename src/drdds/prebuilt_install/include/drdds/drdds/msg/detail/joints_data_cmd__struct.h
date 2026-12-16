// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from drdds:msg/JointsDataCmd.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__JOINTS_DATA_CMD__STRUCT_H_
#define DRDDS__MSG__DETAIL__JOINTS_DATA_CMD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "drdds/msg/detail/meta_type__struct.h"
// Member 'data'
#include "drdds/msg/detail/joints_data_cmd_value__struct.h"

/// Struct defined in msg/JointsDataCmd in the package drdds.
typedef struct drdds__msg__JointsDataCmd
{
  drdds__msg__MetaType header;
  drdds__msg__JointsDataCmdValue data;
} drdds__msg__JointsDataCmd;

// Struct for a sequence of drdds__msg__JointsDataCmd.
typedef struct drdds__msg__JointsDataCmd__Sequence
{
  drdds__msg__JointsDataCmd * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drdds__msg__JointsDataCmd__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DRDDS__MSG__DETAIL__JOINTS_DATA_CMD__STRUCT_H_
