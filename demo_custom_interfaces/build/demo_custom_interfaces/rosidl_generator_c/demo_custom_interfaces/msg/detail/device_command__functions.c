// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from demo_custom_interfaces:msg/DeviceCommand.idl
// generated code does not contain a copyright notice
#include "demo_custom_interfaces/msg/detail/device_command__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `device_id`
// Member `command`
// Member `param1key`
// Member `param1val`
// Member `param2key`
// Member `param2val`
#include "rosidl_runtime_c/string_functions.h"

bool
demo_custom_interfaces__msg__DeviceCommand__init(demo_custom_interfaces__msg__DeviceCommand * msg)
{
  if (!msg) {
    return false;
  }
  // device_id
  if (!rosidl_runtime_c__String__init(&msg->device_id)) {
    demo_custom_interfaces__msg__DeviceCommand__fini(msg);
    return false;
  }
  // command
  if (!rosidl_runtime_c__String__init(&msg->command)) {
    demo_custom_interfaces__msg__DeviceCommand__fini(msg);
    return false;
  }
  // param1key
  if (!rosidl_runtime_c__String__init(&msg->param1key)) {
    demo_custom_interfaces__msg__DeviceCommand__fini(msg);
    return false;
  }
  // param1val
  if (!rosidl_runtime_c__String__init(&msg->param1val)) {
    demo_custom_interfaces__msg__DeviceCommand__fini(msg);
    return false;
  }
  // param2key
  if (!rosidl_runtime_c__String__init(&msg->param2key)) {
    demo_custom_interfaces__msg__DeviceCommand__fini(msg);
    return false;
  }
  // param2val
  if (!rosidl_runtime_c__String__init(&msg->param2val)) {
    demo_custom_interfaces__msg__DeviceCommand__fini(msg);
    return false;
  }
  return true;
}

void
demo_custom_interfaces__msg__DeviceCommand__fini(demo_custom_interfaces__msg__DeviceCommand * msg)
{
  if (!msg) {
    return;
  }
  // device_id
  rosidl_runtime_c__String__fini(&msg->device_id);
  // command
  rosidl_runtime_c__String__fini(&msg->command);
  // param1key
  rosidl_runtime_c__String__fini(&msg->param1key);
  // param1val
  rosidl_runtime_c__String__fini(&msg->param1val);
  // param2key
  rosidl_runtime_c__String__fini(&msg->param2key);
  // param2val
  rosidl_runtime_c__String__fini(&msg->param2val);
}

bool
demo_custom_interfaces__msg__DeviceCommand__are_equal(const demo_custom_interfaces__msg__DeviceCommand * lhs, const demo_custom_interfaces__msg__DeviceCommand * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // device_id
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->device_id), &(rhs->device_id)))
  {
    return false;
  }
  // command
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->command), &(rhs->command)))
  {
    return false;
  }
  // param1key
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->param1key), &(rhs->param1key)))
  {
    return false;
  }
  // param1val
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->param1val), &(rhs->param1val)))
  {
    return false;
  }
  // param2key
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->param2key), &(rhs->param2key)))
  {
    return false;
  }
  // param2val
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->param2val), &(rhs->param2val)))
  {
    return false;
  }
  return true;
}

bool
demo_custom_interfaces__msg__DeviceCommand__copy(
  const demo_custom_interfaces__msg__DeviceCommand * input,
  demo_custom_interfaces__msg__DeviceCommand * output)
{
  if (!input || !output) {
    return false;
  }
  // device_id
  if (!rosidl_runtime_c__String__copy(
      &(input->device_id), &(output->device_id)))
  {
    return false;
  }
  // command
  if (!rosidl_runtime_c__String__copy(
      &(input->command), &(output->command)))
  {
    return false;
  }
  // param1key
  if (!rosidl_runtime_c__String__copy(
      &(input->param1key), &(output->param1key)))
  {
    return false;
  }
  // param1val
  if (!rosidl_runtime_c__String__copy(
      &(input->param1val), &(output->param1val)))
  {
    return false;
  }
  // param2key
  if (!rosidl_runtime_c__String__copy(
      &(input->param2key), &(output->param2key)))
  {
    return false;
  }
  // param2val
  if (!rosidl_runtime_c__String__copy(
      &(input->param2val), &(output->param2val)))
  {
    return false;
  }
  return true;
}

demo_custom_interfaces__msg__DeviceCommand *
demo_custom_interfaces__msg__DeviceCommand__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  demo_custom_interfaces__msg__DeviceCommand * msg = (demo_custom_interfaces__msg__DeviceCommand *)allocator.allocate(sizeof(demo_custom_interfaces__msg__DeviceCommand), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(demo_custom_interfaces__msg__DeviceCommand));
  bool success = demo_custom_interfaces__msg__DeviceCommand__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
demo_custom_interfaces__msg__DeviceCommand__destroy(demo_custom_interfaces__msg__DeviceCommand * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    demo_custom_interfaces__msg__DeviceCommand__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
demo_custom_interfaces__msg__DeviceCommand__Sequence__init(demo_custom_interfaces__msg__DeviceCommand__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  demo_custom_interfaces__msg__DeviceCommand * data = NULL;

  if (size) {
    data = (demo_custom_interfaces__msg__DeviceCommand *)allocator.zero_allocate(size, sizeof(demo_custom_interfaces__msg__DeviceCommand), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = demo_custom_interfaces__msg__DeviceCommand__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        demo_custom_interfaces__msg__DeviceCommand__fini(&data[i - 1]);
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
demo_custom_interfaces__msg__DeviceCommand__Sequence__fini(demo_custom_interfaces__msg__DeviceCommand__Sequence * array)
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
      demo_custom_interfaces__msg__DeviceCommand__fini(&array->data[i]);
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

demo_custom_interfaces__msg__DeviceCommand__Sequence *
demo_custom_interfaces__msg__DeviceCommand__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  demo_custom_interfaces__msg__DeviceCommand__Sequence * array = (demo_custom_interfaces__msg__DeviceCommand__Sequence *)allocator.allocate(sizeof(demo_custom_interfaces__msg__DeviceCommand__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = demo_custom_interfaces__msg__DeviceCommand__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
demo_custom_interfaces__msg__DeviceCommand__Sequence__destroy(demo_custom_interfaces__msg__DeviceCommand__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    demo_custom_interfaces__msg__DeviceCommand__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
demo_custom_interfaces__msg__DeviceCommand__Sequence__are_equal(const demo_custom_interfaces__msg__DeviceCommand__Sequence * lhs, const demo_custom_interfaces__msg__DeviceCommand__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!demo_custom_interfaces__msg__DeviceCommand__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
demo_custom_interfaces__msg__DeviceCommand__Sequence__copy(
  const demo_custom_interfaces__msg__DeviceCommand__Sequence * input,
  demo_custom_interfaces__msg__DeviceCommand__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(demo_custom_interfaces__msg__DeviceCommand);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    demo_custom_interfaces__msg__DeviceCommand * data =
      (demo_custom_interfaces__msg__DeviceCommand *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!demo_custom_interfaces__msg__DeviceCommand__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          demo_custom_interfaces__msg__DeviceCommand__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!demo_custom_interfaces__msg__DeviceCommand__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
