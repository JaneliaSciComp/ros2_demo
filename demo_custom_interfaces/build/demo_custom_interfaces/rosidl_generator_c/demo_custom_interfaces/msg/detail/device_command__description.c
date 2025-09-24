// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from demo_custom_interfaces:msg/DeviceCommand.idl
// generated code does not contain a copyright notice

#include "demo_custom_interfaces/msg/detail/device_command__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_demo_custom_interfaces
const rosidl_type_hash_t *
demo_custom_interfaces__msg__DeviceCommand__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x96, 0xb5, 0xea, 0xd9, 0xa3, 0xf7, 0xb3, 0xc5,
      0xa7, 0xde, 0xb0, 0x2e, 0xc0, 0xea, 0xa2, 0xf3,
      0x56, 0x35, 0x00, 0x92, 0x82, 0x0f, 0x8e, 0x95,
      0x1f, 0xa2, 0xfa, 0xf3, 0xde, 0x5f, 0xc4, 0x59,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char demo_custom_interfaces__msg__DeviceCommand__TYPE_NAME[] = "demo_custom_interfaces/msg/DeviceCommand";

// Define type names, field names, and default values
static char demo_custom_interfaces__msg__DeviceCommand__FIELD_NAME__device_id[] = "device_id";
static char demo_custom_interfaces__msg__DeviceCommand__FIELD_NAME__command[] = "command";
static char demo_custom_interfaces__msg__DeviceCommand__FIELD_NAME__param1key[] = "param1key";
static char demo_custom_interfaces__msg__DeviceCommand__FIELD_NAME__param1val[] = "param1val";
static char demo_custom_interfaces__msg__DeviceCommand__FIELD_NAME__param2key[] = "param2key";
static char demo_custom_interfaces__msg__DeviceCommand__FIELD_NAME__param2val[] = "param2val";

static rosidl_runtime_c__type_description__Field demo_custom_interfaces__msg__DeviceCommand__FIELDS[] = {
  {
    {demo_custom_interfaces__msg__DeviceCommand__FIELD_NAME__device_id, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {demo_custom_interfaces__msg__DeviceCommand__FIELD_NAME__command, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {demo_custom_interfaces__msg__DeviceCommand__FIELD_NAME__param1key, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {demo_custom_interfaces__msg__DeviceCommand__FIELD_NAME__param1val, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {demo_custom_interfaces__msg__DeviceCommand__FIELD_NAME__param2key, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {demo_custom_interfaces__msg__DeviceCommand__FIELD_NAME__param2val, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
demo_custom_interfaces__msg__DeviceCommand__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {demo_custom_interfaces__msg__DeviceCommand__TYPE_NAME, 40, 40},
      {demo_custom_interfaces__msg__DeviceCommand__FIELDS, 6, 6},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "string device_id\n"
  "string command\n"
  "string param1key\n"
  "string param1val\n"
  "string param2key\n"
  "string param2val";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
demo_custom_interfaces__msg__DeviceCommand__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {demo_custom_interfaces__msg__DeviceCommand__TYPE_NAME, 40, 40},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 99, 99},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
demo_custom_interfaces__msg__DeviceCommand__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *demo_custom_interfaces__msg__DeviceCommand__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
