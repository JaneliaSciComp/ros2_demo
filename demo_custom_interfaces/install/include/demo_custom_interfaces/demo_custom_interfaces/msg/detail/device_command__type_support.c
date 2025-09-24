// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from demo_custom_interfaces:msg/DeviceCommand.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "demo_custom_interfaces/msg/detail/device_command__rosidl_typesupport_introspection_c.h"
#include "demo_custom_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "demo_custom_interfaces/msg/detail/device_command__functions.h"
#include "demo_custom_interfaces/msg/detail/device_command__struct.h"


// Include directives for member types
// Member `device_id`
// Member `command`
// Member `param1key`
// Member `param1val`
// Member `param2key`
// Member `param2val`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void demo_custom_interfaces__msg__DeviceCommand__rosidl_typesupport_introspection_c__DeviceCommand_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  demo_custom_interfaces__msg__DeviceCommand__init(message_memory);
}

void demo_custom_interfaces__msg__DeviceCommand__rosidl_typesupport_introspection_c__DeviceCommand_fini_function(void * message_memory)
{
  demo_custom_interfaces__msg__DeviceCommand__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember demo_custom_interfaces__msg__DeviceCommand__rosidl_typesupport_introspection_c__DeviceCommand_message_member_array[6] = {
  {
    "device_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(demo_custom_interfaces__msg__DeviceCommand, device_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "command",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(demo_custom_interfaces__msg__DeviceCommand, command),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "param1key",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(demo_custom_interfaces__msg__DeviceCommand, param1key),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "param1val",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(demo_custom_interfaces__msg__DeviceCommand, param1val),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "param2key",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(demo_custom_interfaces__msg__DeviceCommand, param2key),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "param2val",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(demo_custom_interfaces__msg__DeviceCommand, param2val),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers demo_custom_interfaces__msg__DeviceCommand__rosidl_typesupport_introspection_c__DeviceCommand_message_members = {
  "demo_custom_interfaces__msg",  // message namespace
  "DeviceCommand",  // message name
  6,  // number of fields
  sizeof(demo_custom_interfaces__msg__DeviceCommand),
  false,  // has_any_key_member_
  demo_custom_interfaces__msg__DeviceCommand__rosidl_typesupport_introspection_c__DeviceCommand_message_member_array,  // message members
  demo_custom_interfaces__msg__DeviceCommand__rosidl_typesupport_introspection_c__DeviceCommand_init_function,  // function to initialize message memory (memory has to be allocated)
  demo_custom_interfaces__msg__DeviceCommand__rosidl_typesupport_introspection_c__DeviceCommand_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t demo_custom_interfaces__msg__DeviceCommand__rosidl_typesupport_introspection_c__DeviceCommand_message_type_support_handle = {
  0,
  &demo_custom_interfaces__msg__DeviceCommand__rosidl_typesupport_introspection_c__DeviceCommand_message_members,
  get_message_typesupport_handle_function,
  &demo_custom_interfaces__msg__DeviceCommand__get_type_hash,
  &demo_custom_interfaces__msg__DeviceCommand__get_type_description,
  &demo_custom_interfaces__msg__DeviceCommand__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_demo_custom_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, demo_custom_interfaces, msg, DeviceCommand)() {
  if (!demo_custom_interfaces__msg__DeviceCommand__rosidl_typesupport_introspection_c__DeviceCommand_message_type_support_handle.typesupport_identifier) {
    demo_custom_interfaces__msg__DeviceCommand__rosidl_typesupport_introspection_c__DeviceCommand_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &demo_custom_interfaces__msg__DeviceCommand__rosidl_typesupport_introspection_c__DeviceCommand_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
