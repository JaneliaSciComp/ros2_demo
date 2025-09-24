// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from demo_custom_interfaces:msg/BoundingBox.idl
// generated code does not contain a copyright notice
#include "demo_custom_interfaces/msg/detail/bounding_box__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `animal`
#include "rosidl_runtime_c/string_functions.h"
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
demo_custom_interfaces__msg__BoundingBox__init(demo_custom_interfaces__msg__BoundingBox * msg)
{
  if (!msg) {
    return false;
  }
  // animal
  if (!rosidl_runtime_c__String__init(&msg->animal)) {
    demo_custom_interfaces__msg__BoundingBox__fini(msg);
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    demo_custom_interfaces__msg__BoundingBox__fini(msg);
    return false;
  }
  // x
  // y
  // width
  // height
  return true;
}

void
demo_custom_interfaces__msg__BoundingBox__fini(demo_custom_interfaces__msg__BoundingBox * msg)
{
  if (!msg) {
    return;
  }
  // animal
  rosidl_runtime_c__String__fini(&msg->animal);
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // x
  // y
  // width
  // height
}

bool
demo_custom_interfaces__msg__BoundingBox__are_equal(const demo_custom_interfaces__msg__BoundingBox * lhs, const demo_custom_interfaces__msg__BoundingBox * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // animal
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->animal), &(rhs->animal)))
  {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  // x
  if (lhs->x != rhs->x) {
    return false;
  }
  // y
  if (lhs->y != rhs->y) {
    return false;
  }
  // width
  if (lhs->width != rhs->width) {
    return false;
  }
  // height
  if (lhs->height != rhs->height) {
    return false;
  }
  return true;
}

bool
demo_custom_interfaces__msg__BoundingBox__copy(
  const demo_custom_interfaces__msg__BoundingBox * input,
  demo_custom_interfaces__msg__BoundingBox * output)
{
  if (!input || !output) {
    return false;
  }
  // animal
  if (!rosidl_runtime_c__String__copy(
      &(input->animal), &(output->animal)))
  {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  // x
  output->x = input->x;
  // y
  output->y = input->y;
  // width
  output->width = input->width;
  // height
  output->height = input->height;
  return true;
}

demo_custom_interfaces__msg__BoundingBox *
demo_custom_interfaces__msg__BoundingBox__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  demo_custom_interfaces__msg__BoundingBox * msg = (demo_custom_interfaces__msg__BoundingBox *)allocator.allocate(sizeof(demo_custom_interfaces__msg__BoundingBox), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(demo_custom_interfaces__msg__BoundingBox));
  bool success = demo_custom_interfaces__msg__BoundingBox__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
demo_custom_interfaces__msg__BoundingBox__destroy(demo_custom_interfaces__msg__BoundingBox * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    demo_custom_interfaces__msg__BoundingBox__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
demo_custom_interfaces__msg__BoundingBox__Sequence__init(demo_custom_interfaces__msg__BoundingBox__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  demo_custom_interfaces__msg__BoundingBox * data = NULL;

  if (size) {
    data = (demo_custom_interfaces__msg__BoundingBox *)allocator.zero_allocate(size, sizeof(demo_custom_interfaces__msg__BoundingBox), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = demo_custom_interfaces__msg__BoundingBox__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        demo_custom_interfaces__msg__BoundingBox__fini(&data[i - 1]);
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
demo_custom_interfaces__msg__BoundingBox__Sequence__fini(demo_custom_interfaces__msg__BoundingBox__Sequence * array)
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
      demo_custom_interfaces__msg__BoundingBox__fini(&array->data[i]);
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

demo_custom_interfaces__msg__BoundingBox__Sequence *
demo_custom_interfaces__msg__BoundingBox__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  demo_custom_interfaces__msg__BoundingBox__Sequence * array = (demo_custom_interfaces__msg__BoundingBox__Sequence *)allocator.allocate(sizeof(demo_custom_interfaces__msg__BoundingBox__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = demo_custom_interfaces__msg__BoundingBox__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
demo_custom_interfaces__msg__BoundingBox__Sequence__destroy(demo_custom_interfaces__msg__BoundingBox__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    demo_custom_interfaces__msg__BoundingBox__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
demo_custom_interfaces__msg__BoundingBox__Sequence__are_equal(const demo_custom_interfaces__msg__BoundingBox__Sequence * lhs, const demo_custom_interfaces__msg__BoundingBox__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!demo_custom_interfaces__msg__BoundingBox__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
demo_custom_interfaces__msg__BoundingBox__Sequence__copy(
  const demo_custom_interfaces__msg__BoundingBox__Sequence * input,
  demo_custom_interfaces__msg__BoundingBox__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(demo_custom_interfaces__msg__BoundingBox);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    demo_custom_interfaces__msg__BoundingBox * data =
      (demo_custom_interfaces__msg__BoundingBox *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!demo_custom_interfaces__msg__BoundingBox__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          demo_custom_interfaces__msg__BoundingBox__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!demo_custom_interfaces__msg__BoundingBox__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
