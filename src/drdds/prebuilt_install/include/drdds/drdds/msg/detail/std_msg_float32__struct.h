// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from drdds:msg/StdMsgFloat32.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__STD_MSG_FLOAT32__STRUCT_H_
#define DRDDS__MSG__DETAIL__STD_MSG_FLOAT32__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/StdMsgFloat32 in the package drdds.
typedef struct drdds__msg__StdMsgFloat32
{
  float value;
} drdds__msg__StdMsgFloat32;

// Struct for a sequence of drdds__msg__StdMsgFloat32.
typedef struct drdds__msg__StdMsgFloat32__Sequence
{
  drdds__msg__StdMsgFloat32 * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drdds__msg__StdMsgFloat32__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DRDDS__MSG__DETAIL__STD_MSG_FLOAT32__STRUCT_H_
