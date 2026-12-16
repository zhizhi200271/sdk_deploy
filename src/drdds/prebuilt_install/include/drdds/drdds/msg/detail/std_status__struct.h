// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from drdds:msg/StdStatus.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__STD_STATUS__STRUCT_H_
#define DRDDS__MSG__DETAIL__STD_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/StdStatus in the package drdds.
typedef struct drdds__msg__StdStatus
{
  int32_t state;
  uint32_t error_code;
} drdds__msg__StdStatus;

// Struct for a sequence of drdds__msg__StdStatus.
typedef struct drdds__msg__StdStatus__Sequence
{
  drdds__msg__StdStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drdds__msg__StdStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DRDDS__MSG__DETAIL__STD_STATUS__STRUCT_H_
