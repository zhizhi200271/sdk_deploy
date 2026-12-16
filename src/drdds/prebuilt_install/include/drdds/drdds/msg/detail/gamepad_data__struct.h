// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from drdds:msg/GamepadData.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__GAMEPAD_DATA__STRUCT_H_
#define DRDDS__MSG__DETAIL__GAMEPAD_DATA__STRUCT_H_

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

/// Struct defined in msg/GamepadData in the package drdds.
typedef struct drdds__msg__GamepadData
{
  drdds__msg__MetaType header;
  float left_axis_x;
  float left_axis_y;
  float right_axis_x;
  float right_axis_y;
  uint16_t buttons;
} drdds__msg__GamepadData;

// Struct for a sequence of drdds__msg__GamepadData.
typedef struct drdds__msg__GamepadData__Sequence
{
  drdds__msg__GamepadData * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drdds__msg__GamepadData__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DRDDS__MSG__DETAIL__GAMEPAD_DATA__STRUCT_H_
