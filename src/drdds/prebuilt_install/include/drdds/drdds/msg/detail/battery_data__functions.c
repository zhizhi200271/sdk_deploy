// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from drdds:msg/BatteryData.idl
// generated code does not contain a copyright notice
#include "drdds/msg/detail/battery_data__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "drdds/msg/detail/meta_type__functions.h"
// Member `data`
#include "drdds/msg/detail/battery_data_value__functions.h"

bool
drdds__msg__BatteryData__init(drdds__msg__BatteryData * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!drdds__msg__MetaType__init(&msg->header)) {
    drdds__msg__BatteryData__fini(msg);
    return false;
  }
  // data
  if (!drdds__msg__BatteryDataValue__Sequence__init(&msg->data, 0)) {
    drdds__msg__BatteryData__fini(msg);
    return false;
  }
  return true;
}

void
drdds__msg__BatteryData__fini(drdds__msg__BatteryData * msg)
{
  if (!msg) {
    return;
  }
  // header
  drdds__msg__MetaType__fini(&msg->header);
  // data
  drdds__msg__BatteryDataValue__Sequence__fini(&msg->data);
}

bool
drdds__msg__BatteryData__are_equal(const drdds__msg__BatteryData * lhs, const drdds__msg__BatteryData * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!drdds__msg__MetaType__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // data
  if (!drdds__msg__BatteryDataValue__Sequence__are_equal(
      &(lhs->data), &(rhs->data)))
  {
    return false;
  }
  return true;
}

bool
drdds__msg__BatteryData__copy(
  const drdds__msg__BatteryData * input,
  drdds__msg__BatteryData * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!drdds__msg__MetaType__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // data
  if (!drdds__msg__BatteryDataValue__Sequence__copy(
      &(input->data), &(output->data)))
  {
    return false;
  }
  return true;
}

drdds__msg__BatteryData *
drdds__msg__BatteryData__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drdds__msg__BatteryData * msg = (drdds__msg__BatteryData *)allocator.allocate(sizeof(drdds__msg__BatteryData), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(drdds__msg__BatteryData));
  bool success = drdds__msg__BatteryData__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
drdds__msg__BatteryData__destroy(drdds__msg__BatteryData * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    drdds__msg__BatteryData__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
drdds__msg__BatteryData__Sequence__init(drdds__msg__BatteryData__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drdds__msg__BatteryData * data = NULL;

  if (size) {
    data = (drdds__msg__BatteryData *)allocator.zero_allocate(size, sizeof(drdds__msg__BatteryData), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = drdds__msg__BatteryData__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        drdds__msg__BatteryData__fini(&data[i - 1]);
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
drdds__msg__BatteryData__Sequence__fini(drdds__msg__BatteryData__Sequence * array)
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
      drdds__msg__BatteryData__fini(&array->data[i]);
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

drdds__msg__BatteryData__Sequence *
drdds__msg__BatteryData__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drdds__msg__BatteryData__Sequence * array = (drdds__msg__BatteryData__Sequence *)allocator.allocate(sizeof(drdds__msg__BatteryData__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = drdds__msg__BatteryData__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
drdds__msg__BatteryData__Sequence__destroy(drdds__msg__BatteryData__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    drdds__msg__BatteryData__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
drdds__msg__BatteryData__Sequence__are_equal(const drdds__msg__BatteryData__Sequence * lhs, const drdds__msg__BatteryData__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!drdds__msg__BatteryData__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
drdds__msg__BatteryData__Sequence__copy(
  const drdds__msg__BatteryData__Sequence * input,
  drdds__msg__BatteryData__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(drdds__msg__BatteryData);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    drdds__msg__BatteryData * data =
      (drdds__msg__BatteryData *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!drdds__msg__BatteryData__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          drdds__msg__BatteryData__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!drdds__msg__BatteryData__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
