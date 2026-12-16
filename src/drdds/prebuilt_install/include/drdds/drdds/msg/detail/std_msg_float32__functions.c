// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from drdds:msg/StdMsgFloat32.idl
// generated code does not contain a copyright notice
#include "drdds/msg/detail/std_msg_float32__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
drdds__msg__StdMsgFloat32__init(drdds__msg__StdMsgFloat32 * msg)
{
  if (!msg) {
    return false;
  }
  // value
  return true;
}

void
drdds__msg__StdMsgFloat32__fini(drdds__msg__StdMsgFloat32 * msg)
{
  if (!msg) {
    return;
  }
  // value
}

bool
drdds__msg__StdMsgFloat32__are_equal(const drdds__msg__StdMsgFloat32 * lhs, const drdds__msg__StdMsgFloat32 * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // value
  if (lhs->value != rhs->value) {
    return false;
  }
  return true;
}

bool
drdds__msg__StdMsgFloat32__copy(
  const drdds__msg__StdMsgFloat32 * input,
  drdds__msg__StdMsgFloat32 * output)
{
  if (!input || !output) {
    return false;
  }
  // value
  output->value = input->value;
  return true;
}

drdds__msg__StdMsgFloat32 *
drdds__msg__StdMsgFloat32__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drdds__msg__StdMsgFloat32 * msg = (drdds__msg__StdMsgFloat32 *)allocator.allocate(sizeof(drdds__msg__StdMsgFloat32), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(drdds__msg__StdMsgFloat32));
  bool success = drdds__msg__StdMsgFloat32__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
drdds__msg__StdMsgFloat32__destroy(drdds__msg__StdMsgFloat32 * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    drdds__msg__StdMsgFloat32__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
drdds__msg__StdMsgFloat32__Sequence__init(drdds__msg__StdMsgFloat32__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drdds__msg__StdMsgFloat32 * data = NULL;

  if (size) {
    data = (drdds__msg__StdMsgFloat32 *)allocator.zero_allocate(size, sizeof(drdds__msg__StdMsgFloat32), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = drdds__msg__StdMsgFloat32__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        drdds__msg__StdMsgFloat32__fini(&data[i - 1]);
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
drdds__msg__StdMsgFloat32__Sequence__fini(drdds__msg__StdMsgFloat32__Sequence * array)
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
      drdds__msg__StdMsgFloat32__fini(&array->data[i]);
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

drdds__msg__StdMsgFloat32__Sequence *
drdds__msg__StdMsgFloat32__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drdds__msg__StdMsgFloat32__Sequence * array = (drdds__msg__StdMsgFloat32__Sequence *)allocator.allocate(sizeof(drdds__msg__StdMsgFloat32__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = drdds__msg__StdMsgFloat32__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
drdds__msg__StdMsgFloat32__Sequence__destroy(drdds__msg__StdMsgFloat32__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    drdds__msg__StdMsgFloat32__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
drdds__msg__StdMsgFloat32__Sequence__are_equal(const drdds__msg__StdMsgFloat32__Sequence * lhs, const drdds__msg__StdMsgFloat32__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!drdds__msg__StdMsgFloat32__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
drdds__msg__StdMsgFloat32__Sequence__copy(
  const drdds__msg__StdMsgFloat32__Sequence * input,
  drdds__msg__StdMsgFloat32__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(drdds__msg__StdMsgFloat32);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    drdds__msg__StdMsgFloat32 * data =
      (drdds__msg__StdMsgFloat32 *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!drdds__msg__StdMsgFloat32__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          drdds__msg__StdMsgFloat32__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!drdds__msg__StdMsgFloat32__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
