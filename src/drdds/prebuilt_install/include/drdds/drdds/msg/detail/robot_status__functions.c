// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from drdds:msg/RobotStatus.idl
// generated code does not contain a copyright notice
#include "drdds/msg/detail/robot_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `robot`
// Member `command_source`
// Member `current_state`
// Member `requested_state`
#include "rosidl_runtime_c/string_functions.h"
// Member `command`
#include "geometry_msgs/msg/detail/twist__functions.h"
// Member `joints`
#include "sensor_msgs/msg/detail/joint_state__functions.h"
// Member `base_rpy`
// Member `base_angular_velocity`
#include "geometry_msgs/msg/detail/vector3__functions.h"

bool
drdds__msg__RobotStatus__init(drdds__msg__RobotStatus * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    drdds__msg__RobotStatus__fini(msg);
    return false;
  }
  // robot
  if (!rosidl_runtime_c__String__init(&msg->robot)) {
    drdds__msg__RobotStatus__fini(msg);
    return false;
  }
  // command_source
  if (!rosidl_runtime_c__String__init(&msg->command_source)) {
    drdds__msg__RobotStatus__fini(msg);
    return false;
  }
  // current_state
  if (!rosidl_runtime_c__String__init(&msg->current_state)) {
    drdds__msg__RobotStatus__fini(msg);
    return false;
  }
  // current_state_id
  // requested_state
  if (!rosidl_runtime_c__String__init(&msg->requested_state)) {
    drdds__msg__RobotStatus__fini(msg);
    return false;
  }
  // requested_state_id
  // safety_mode
  // command
  if (!geometry_msgs__msg__Twist__init(&msg->command)) {
    drdds__msg__RobotStatus__fini(msg);
    return false;
  }
  // command_timed_out
  // rejected_commands
  // command_updates
  // joint_stamp
  // imu_stamp
  // telemetry_fresh
  // joints
  if (!sensor_msgs__msg__JointState__init(&msg->joints)) {
    drdds__msg__RobotStatus__fini(msg);
    return false;
  }
  // base_rpy
  if (!geometry_msgs__msg__Vector3__init(&msg->base_rpy)) {
    drdds__msg__RobotStatus__fini(msg);
    return false;
  }
  // base_angular_velocity
  if (!geometry_msgs__msg__Vector3__init(&msg->base_angular_velocity)) {
    drdds__msg__RobotStatus__fini(msg);
    return false;
  }
  return true;
}

void
drdds__msg__RobotStatus__fini(drdds__msg__RobotStatus * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // robot
  rosidl_runtime_c__String__fini(&msg->robot);
  // command_source
  rosidl_runtime_c__String__fini(&msg->command_source);
  // current_state
  rosidl_runtime_c__String__fini(&msg->current_state);
  // current_state_id
  // requested_state
  rosidl_runtime_c__String__fini(&msg->requested_state);
  // requested_state_id
  // safety_mode
  // command
  geometry_msgs__msg__Twist__fini(&msg->command);
  // command_timed_out
  // rejected_commands
  // command_updates
  // joint_stamp
  // imu_stamp
  // telemetry_fresh
  // joints
  sensor_msgs__msg__JointState__fini(&msg->joints);
  // base_rpy
  geometry_msgs__msg__Vector3__fini(&msg->base_rpy);
  // base_angular_velocity
  geometry_msgs__msg__Vector3__fini(&msg->base_angular_velocity);
}

bool
drdds__msg__RobotStatus__are_equal(const drdds__msg__RobotStatus * lhs, const drdds__msg__RobotStatus * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // robot
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->robot), &(rhs->robot)))
  {
    return false;
  }
  // command_source
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->command_source), &(rhs->command_source)))
  {
    return false;
  }
  // current_state
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->current_state), &(rhs->current_state)))
  {
    return false;
  }
  // current_state_id
  if (lhs->current_state_id != rhs->current_state_id) {
    return false;
  }
  // requested_state
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->requested_state), &(rhs->requested_state)))
  {
    return false;
  }
  // requested_state_id
  if (lhs->requested_state_id != rhs->requested_state_id) {
    return false;
  }
  // safety_mode
  if (lhs->safety_mode != rhs->safety_mode) {
    return false;
  }
  // command
  if (!geometry_msgs__msg__Twist__are_equal(
      &(lhs->command), &(rhs->command)))
  {
    return false;
  }
  // command_timed_out
  if (lhs->command_timed_out != rhs->command_timed_out) {
    return false;
  }
  // rejected_commands
  if (lhs->rejected_commands != rhs->rejected_commands) {
    return false;
  }
  // command_updates
  if (lhs->command_updates != rhs->command_updates) {
    return false;
  }
  // joint_stamp
  if (lhs->joint_stamp != rhs->joint_stamp) {
    return false;
  }
  // imu_stamp
  if (lhs->imu_stamp != rhs->imu_stamp) {
    return false;
  }
  // telemetry_fresh
  if (lhs->telemetry_fresh != rhs->telemetry_fresh) {
    return false;
  }
  // joints
  if (!sensor_msgs__msg__JointState__are_equal(
      &(lhs->joints), &(rhs->joints)))
  {
    return false;
  }
  // base_rpy
  if (!geometry_msgs__msg__Vector3__are_equal(
      &(lhs->base_rpy), &(rhs->base_rpy)))
  {
    return false;
  }
  // base_angular_velocity
  if (!geometry_msgs__msg__Vector3__are_equal(
      &(lhs->base_angular_velocity), &(rhs->base_angular_velocity)))
  {
    return false;
  }
  return true;
}

bool
drdds__msg__RobotStatus__copy(
  const drdds__msg__RobotStatus * input,
  drdds__msg__RobotStatus * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // robot
  if (!rosidl_runtime_c__String__copy(
      &(input->robot), &(output->robot)))
  {
    return false;
  }
  // command_source
  if (!rosidl_runtime_c__String__copy(
      &(input->command_source), &(output->command_source)))
  {
    return false;
  }
  // current_state
  if (!rosidl_runtime_c__String__copy(
      &(input->current_state), &(output->current_state)))
  {
    return false;
  }
  // current_state_id
  output->current_state_id = input->current_state_id;
  // requested_state
  if (!rosidl_runtime_c__String__copy(
      &(input->requested_state), &(output->requested_state)))
  {
    return false;
  }
  // requested_state_id
  output->requested_state_id = input->requested_state_id;
  // safety_mode
  output->safety_mode = input->safety_mode;
  // command
  if (!geometry_msgs__msg__Twist__copy(
      &(input->command), &(output->command)))
  {
    return false;
  }
  // command_timed_out
  output->command_timed_out = input->command_timed_out;
  // rejected_commands
  output->rejected_commands = input->rejected_commands;
  // command_updates
  output->command_updates = input->command_updates;
  // joint_stamp
  output->joint_stamp = input->joint_stamp;
  // imu_stamp
  output->imu_stamp = input->imu_stamp;
  // telemetry_fresh
  output->telemetry_fresh = input->telemetry_fresh;
  // joints
  if (!sensor_msgs__msg__JointState__copy(
      &(input->joints), &(output->joints)))
  {
    return false;
  }
  // base_rpy
  if (!geometry_msgs__msg__Vector3__copy(
      &(input->base_rpy), &(output->base_rpy)))
  {
    return false;
  }
  // base_angular_velocity
  if (!geometry_msgs__msg__Vector3__copy(
      &(input->base_angular_velocity), &(output->base_angular_velocity)))
  {
    return false;
  }
  return true;
}

drdds__msg__RobotStatus *
drdds__msg__RobotStatus__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drdds__msg__RobotStatus * msg = (drdds__msg__RobotStatus *)allocator.allocate(sizeof(drdds__msg__RobotStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(drdds__msg__RobotStatus));
  bool success = drdds__msg__RobotStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
drdds__msg__RobotStatus__destroy(drdds__msg__RobotStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    drdds__msg__RobotStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
drdds__msg__RobotStatus__Sequence__init(drdds__msg__RobotStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drdds__msg__RobotStatus * data = NULL;

  if (size) {
    data = (drdds__msg__RobotStatus *)allocator.zero_allocate(size, sizeof(drdds__msg__RobotStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = drdds__msg__RobotStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        drdds__msg__RobotStatus__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
drdds__msg__RobotStatus__Sequence__fini(drdds__msg__RobotStatus__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      drdds__msg__RobotStatus__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

drdds__msg__RobotStatus__Sequence *
drdds__msg__RobotStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drdds__msg__RobotStatus__Sequence * array = (drdds__msg__RobotStatus__Sequence *)allocator.allocate(sizeof(drdds__msg__RobotStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = drdds__msg__RobotStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
drdds__msg__RobotStatus__Sequence__destroy(drdds__msg__RobotStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    drdds__msg__RobotStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
drdds__msg__RobotStatus__Sequence__are_equal(const drdds__msg__RobotStatus__Sequence * lhs, const drdds__msg__RobotStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!drdds__msg__RobotStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
drdds__msg__RobotStatus__Sequence__copy(
  const drdds__msg__RobotStatus__Sequence * input,
  drdds__msg__RobotStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(drdds__msg__RobotStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    drdds__msg__RobotStatus * data =
      (drdds__msg__RobotStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!drdds__msg__RobotStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          drdds__msg__RobotStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!drdds__msg__RobotStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
