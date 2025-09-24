// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from demo_custom_interfaces:msg/BoundingBox.idl
// generated code does not contain a copyright notice

#include "demo_custom_interfaces/msg/detail/bounding_box__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_demo_custom_interfaces
const rosidl_type_hash_t *
demo_custom_interfaces__msg__BoundingBox__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x32, 0x5c, 0xa2, 0xc2, 0xcc, 0x20, 0xe6, 0x24,
      0xc1, 0x1d, 0x6a, 0xae, 0xc9, 0x53, 0x27, 0x38,
      0x34, 0xd3, 0x81, 0x7d, 0xd0, 0x55, 0xb0, 0xdc,
      0x73, 0x7b, 0x59, 0x52, 0x53, 0x1d, 0x4f, 0x30,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
#endif

static char demo_custom_interfaces__msg__BoundingBox__TYPE_NAME[] = "demo_custom_interfaces/msg/BoundingBox";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char demo_custom_interfaces__msg__BoundingBox__FIELD_NAME__animal[] = "animal";
static char demo_custom_interfaces__msg__BoundingBox__FIELD_NAME__stamp[] = "stamp";
static char demo_custom_interfaces__msg__BoundingBox__FIELD_NAME__x[] = "x";
static char demo_custom_interfaces__msg__BoundingBox__FIELD_NAME__y[] = "y";
static char demo_custom_interfaces__msg__BoundingBox__FIELD_NAME__width[] = "width";
static char demo_custom_interfaces__msg__BoundingBox__FIELD_NAME__height[] = "height";

static rosidl_runtime_c__type_description__Field demo_custom_interfaces__msg__BoundingBox__FIELDS[] = {
  {
    {demo_custom_interfaces__msg__BoundingBox__FIELD_NAME__animal, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {demo_custom_interfaces__msg__BoundingBox__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {demo_custom_interfaces__msg__BoundingBox__FIELD_NAME__x, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {demo_custom_interfaces__msg__BoundingBox__FIELD_NAME__y, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {demo_custom_interfaces__msg__BoundingBox__FIELD_NAME__width, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {demo_custom_interfaces__msg__BoundingBox__FIELD_NAME__height, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription demo_custom_interfaces__msg__BoundingBox__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
demo_custom_interfaces__msg__BoundingBox__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {demo_custom_interfaces__msg__BoundingBox__TYPE_NAME, 38, 38},
      {demo_custom_interfaces__msg__BoundingBox__FIELDS, 6, 6},
    },
    {demo_custom_interfaces__msg__BoundingBox__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "string animal\n"
  "builtin_interfaces/Time stamp\n"
  "float32 x\n"
  "float32 y\n"
  "float32 width\n"
  "float32 height";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
demo_custom_interfaces__msg__BoundingBox__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {demo_custom_interfaces__msg__BoundingBox__TYPE_NAME, 38, 38},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 93, 93},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
demo_custom_interfaces__msg__BoundingBox__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *demo_custom_interfaces__msg__BoundingBox__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
