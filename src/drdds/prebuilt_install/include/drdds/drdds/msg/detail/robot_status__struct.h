// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from drdds:msg/RobotStatus.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__MSG__DETAIL__ROBOT_STATUS__STRUCT_H_
#define DRDDS__MSG__DETAIL__ROBOT_STATUS__STRUCT_H_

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
#include "std_msgs/msg/detail/header__struct.h"
// Member 'robot'
// Member 'command_source'
// Member 'current_state'
// Member 'requested_state'
#include "rosidl_runtime_c/string.h"
// Member 'command'
#include "geometry_msgs/msg/detail/twist__struct.h"
// Member 'joints'
#include "sensor_msgs/msg/detail/joint_state__struct.h"
// Member 'base_rpy'
// Member 'base_angular_velocity'
#include "geometry_msgs/msg/detail/vector3__struct.h"

/// Struct defined in msg/RobotStatus in the package drdds.
/**
  * Published at 10 Hz. Joint positions and base_rpy are radians;
  * joint velocities and base_angular_velocity are rad/s in the SDK/body frames.
 */
typedef struct drdds__msg__RobotStatus
{
  std_msgs__msg__Header header;
  rosidl_runtime_c__String robot;
  rosidl_runtime_c__String command_source;
  rosidl_runtime_c__String current_state;
  uint8_t current_state_id;
  rosidl_runtime_c__String requested_state;
  uint8_t requested_state_id;
  uint8_t safety_mode;
  geometry_msgs__msg__Twist command;
  bool command_timed_out;
  uint64_t rejected_commands;
  uint64_t command_updates;
  double joint_stamp;
  double imu_stamp;
  bool telemetry_fresh;
  sensor_msgs__msg__JointState joints;
  geometry_msgs__msg__Vector3 base_rpy;
  geometry_msgs__msg__Vector3 base_angular_velocity;
} drdds__msg__RobotStatus;

// Struct for a sequence of drdds__msg__RobotStatus.
typedef struct drdds__msg__RobotStatus__Sequence
{
  drdds__msg__RobotStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drdds__msg__RobotStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DRDDS__MSG__DETAIL__ROBOT_STATUS__STRUCT_H_
