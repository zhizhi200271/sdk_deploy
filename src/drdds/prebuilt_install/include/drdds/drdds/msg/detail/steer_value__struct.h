// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from drdds:msg/SteerValue.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__STEER_VALUE__STRUCT_H_
#define DRDDS__MSG__DETAIL__STEER_VALUE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/SteerValue in the package drdds.
typedef struct drdds__msg__SteerValue
{
  float x;
  float y;
  float z;
  float roll;
  float pitch;
  float yaw;
} drdds__msg__SteerValue;

// Struct for a sequence of drdds__msg__SteerValue.
typedef struct drdds__msg__SteerValue__Sequence
{
  drdds__msg__SteerValue * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drdds__msg__SteerValue__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DRDDS__MSG__DETAIL__STEER_VALUE__STRUCT_H_
