// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from drdds:msg/JointsDataValue.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__JOINTS_DATA_VALUE__STRUCT_H_
#define DRDDS__MSG__DETAIL__JOINTS_DATA_VALUE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'joints_data'
#include "drdds/msg/detail/joint_data__struct.h"

/// Struct defined in msg/JointsDataValue in the package drdds.
typedef struct drdds__msg__JointsDataValue
{
  drdds__msg__JointData joints_data[16];
} drdds__msg__JointsDataValue;

// Struct for a sequence of drdds__msg__JointsDataValue.
typedef struct drdds__msg__JointsDataValue__Sequence
{
  drdds__msg__JointsDataValue * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drdds__msg__JointsDataValue__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DRDDS__MSG__DETAIL__JOINTS_DATA_VALUE__STRUCT_H_
