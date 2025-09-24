// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from demo_custom_interfaces:msg/BoundingBox.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "demo_custom_interfaces/msg/bounding_box.hpp"


#ifndef DEMO_CUSTOM_INTERFACES__MSG__DETAIL__BOUNDING_BOX__TRAITS_HPP_
#define DEMO_CUSTOM_INTERFACES__MSG__DETAIL__BOUNDING_BOX__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "demo_custom_interfaces/msg/detail/bounding_box__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace demo_custom_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const BoundingBox & msg,
  std::ostream & out)
{
  out << "{";
  // member: animal
  {
    out << "animal: ";
    rosidl_generator_traits::value_to_yaml(msg.animal, out);
    out << ", ";
  }

  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: x
  {
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << ", ";
  }

  // member: y
  {
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << ", ";
  }

  // member: width
  {
    out << "width: ";
    rosidl_generator_traits::value_to_yaml(msg.width, out);
    out << ", ";
  }

  // member: height
  {
    out << "height: ";
    rosidl_generator_traits::value_to_yaml(msg.height, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const BoundingBox & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: animal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "animal: ";
    rosidl_generator_traits::value_to_yaml(msg.animal, out);
    out << "\n";
  }

  // member: stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stamp:\n";
    to_block_style_yaml(msg.stamp, out, indentation + 2);
  }

  // member: x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << "\n";
  }

  // member: y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << "\n";
  }

  // member: width
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "width: ";
    rosidl_generator_traits::value_to_yaml(msg.width, out);
    out << "\n";
  }

  // member: height
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "height: ";
    rosidl_generator_traits::value_to_yaml(msg.height, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const BoundingBox & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace demo_custom_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use demo_custom_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const demo_custom_interfaces::msg::BoundingBox & msg,
  std::ostream & out, size_t indentation = 0)
{
  demo_custom_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use demo_custom_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const demo_custom_interfaces::msg::BoundingBox & msg)
{
  return demo_custom_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<demo_custom_interfaces::msg::BoundingBox>()
{
  return "demo_custom_interfaces::msg::BoundingBox";
}

template<>
inline const char * name<demo_custom_interfaces::msg::BoundingBox>()
{
  return "demo_custom_interfaces/msg/BoundingBox";
}

template<>
struct has_fixed_size<demo_custom_interfaces::msg::BoundingBox>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<demo_custom_interfaces::msg::BoundingBox>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<demo_custom_interfaces::msg::BoundingBox>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // DEMO_CUSTOM_INTERFACES__MSG__DETAIL__BOUNDING_BOX__TRAITS_HPP_
