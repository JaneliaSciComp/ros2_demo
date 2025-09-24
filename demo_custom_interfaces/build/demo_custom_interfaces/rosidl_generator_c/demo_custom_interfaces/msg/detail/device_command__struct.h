// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from demo_custom_interfaces:msg/DeviceCommand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "demo_custom_interfaces/msg/device_command.h"


#ifndef DEMO_CUSTOM_INTERFACES__MSG__DETAIL__DEVICE_COMMAND__STRUCT_H_
#define DEMO_CUSTOM_INTERFACES__MSG__DETAIL__DEVICE_COMMAND__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'device_id'
// Member 'command'
// Member 'param1key'
// Member 'param1val'
// Member 'param2key'
// Member 'param2val'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/DeviceCommand in the package demo_custom_interfaces.
typedef struct demo_custom_interfaces__msg__DeviceCommand
{
  rosidl_runtime_c__String device_id;
  rosidl_runtime_c__String command;
  rosidl_runtime_c__String param1key;
  rosidl_runtime_c__String param1val;
  rosidl_runtime_c__String param2key;
  rosidl_runtime_c__String param2val;
} demo_custom_interfaces__msg__DeviceCommand;

// Struct for a sequence of demo_custom_interfaces__msg__DeviceCommand.
typedef struct demo_custom_interfaces__msg__DeviceCommand__Sequence
{
  demo_custom_interfaces__msg__DeviceCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} demo_custom_interfaces__msg__DeviceCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DEMO_CUSTOM_INTERFACES__MSG__DETAIL__DEVICE_COMMAND__STRUCT_H_
