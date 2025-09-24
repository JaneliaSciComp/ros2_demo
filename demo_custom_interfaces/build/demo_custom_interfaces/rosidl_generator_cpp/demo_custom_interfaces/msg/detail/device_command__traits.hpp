// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from demo_custom_interfaces:msg/DeviceCommand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "demo_custom_interfaces/msg/device_command.hpp"


#ifndef DEMO_CUSTOM_INTERFACES__MSG__DETAIL__DEVICE_COMMAND__TRAITS_HPP_
#define DEMO_CUSTOM_INTERFACES__MSG__DETAIL__DEVICE_COMMAND__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "demo_custom_interfaces/msg/detail/device_command__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace demo_custom_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const DeviceCommand & msg,
  std::ostream & out)
{
  out << "{";
  // member: device_id
  {
    out << "device_id: ";
    rosidl_generator_traits::value_to_yaml(msg.device_id, out);
    out << ", ";
  }

  // member: command
  {
    out << "command: ";
    rosidl_generator_traits::value_to_yaml(msg.command, out);
    out << ", ";
  }

  // member: param1key
  {
    out << "param1key: ";
    rosidl_generator_traits::value_to_yaml(msg.param1key, out);
    out << ", ";
  }

  // member: param1val
  {
    out << "param1val: ";
    rosidl_generator_traits::value_to_yaml(msg.param1val, out);
    out << ", ";
  }

  // member: param2key
  {
    out << "param2key: ";
    rosidl_generator_traits::value_to_yaml(msg.param2key, out);
    out << ", ";
  }

  // member: param2val
  {
    out << "param2val: ";
    rosidl_generator_traits::value_to_yaml(msg.param2val, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const DeviceCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: device_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "device_id: ";
    rosidl_generator_traits::value_to_yaml(msg.device_id, out);
    out << "\n";
  }

  // member: command
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "command: ";
    rosidl_generator_traits::value_to_yaml(msg.command, out);
    out << "\n";
  }

  // member: param1key
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "param1key: ";
    rosidl_generator_traits::value_to_yaml(msg.param1key, out);
    out << "\n";
  }

  // member: param1val
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "param1val: ";
    rosidl_generator_traits::value_to_yaml(msg.param1val, out);
    out << "\n";
  }

  // member: param2key
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "param2key: ";
    rosidl_generator_traits::value_to_yaml(msg.param2key, out);
    out << "\n";
  }

  // member: param2val
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "param2val: ";
    rosidl_generator_traits::value_to_yaml(msg.param2val, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const DeviceCommand & msg, bool use_flow_style = false)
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
  const demo_custom_interfaces::msg::DeviceCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  demo_custom_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use demo_custom_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const demo_custom_interfaces::msg::DeviceCommand & msg)
{
  return demo_custom_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<demo_custom_interfaces::msg::DeviceCommand>()
{
  return "demo_custom_interfaces::msg::DeviceCommand";
}

template<>
inline const char * name<demo_custom_interfaces::msg::DeviceCommand>()
{
  return "demo_custom_interfaces/msg/DeviceCommand";
}

template<>
struct has_fixed_size<demo_custom_interfaces::msg::DeviceCommand>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<demo_custom_interfaces::msg::DeviceCommand>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<demo_custom_interfaces::msg::DeviceCommand>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // DEMO_CUSTOM_INTERFACES__MSG__DETAIL__DEVICE_COMMAND__TRAITS_HPP_
