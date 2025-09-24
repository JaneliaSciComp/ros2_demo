// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from demo_custom_interfaces:msg/DeviceCommand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "demo_custom_interfaces/msg/device_command.hpp"


#ifndef DEMO_CUSTOM_INTERFACES__MSG__DETAIL__DEVICE_COMMAND__BUILDER_HPP_
#define DEMO_CUSTOM_INTERFACES__MSG__DETAIL__DEVICE_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "demo_custom_interfaces/msg/detail/device_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace demo_custom_interfaces
{

namespace msg
{

namespace builder
{

class Init_DeviceCommand_param2val
{
public:
  explicit Init_DeviceCommand_param2val(::demo_custom_interfaces::msg::DeviceCommand & msg)
  : msg_(msg)
  {}
  ::demo_custom_interfaces::msg::DeviceCommand param2val(::demo_custom_interfaces::msg::DeviceCommand::_param2val_type arg)
  {
    msg_.param2val = std::move(arg);
    return std::move(msg_);
  }

private:
  ::demo_custom_interfaces::msg::DeviceCommand msg_;
};

class Init_DeviceCommand_param2key
{
public:
  explicit Init_DeviceCommand_param2key(::demo_custom_interfaces::msg::DeviceCommand & msg)
  : msg_(msg)
  {}
  Init_DeviceCommand_param2val param2key(::demo_custom_interfaces::msg::DeviceCommand::_param2key_type arg)
  {
    msg_.param2key = std::move(arg);
    return Init_DeviceCommand_param2val(msg_);
  }

private:
  ::demo_custom_interfaces::msg::DeviceCommand msg_;
};

class Init_DeviceCommand_param1val
{
public:
  explicit Init_DeviceCommand_param1val(::demo_custom_interfaces::msg::DeviceCommand & msg)
  : msg_(msg)
  {}
  Init_DeviceCommand_param2key param1val(::demo_custom_interfaces::msg::DeviceCommand::_param1val_type arg)
  {
    msg_.param1val = std::move(arg);
    return Init_DeviceCommand_param2key(msg_);
  }

private:
  ::demo_custom_interfaces::msg::DeviceCommand msg_;
};

class Init_DeviceCommand_param1key
{
public:
  explicit Init_DeviceCommand_param1key(::demo_custom_interfaces::msg::DeviceCommand & msg)
  : msg_(msg)
  {}
  Init_DeviceCommand_param1val param1key(::demo_custom_interfaces::msg::DeviceCommand::_param1key_type arg)
  {
    msg_.param1key = std::move(arg);
    return Init_DeviceCommand_param1val(msg_);
  }

private:
  ::demo_custom_interfaces::msg::DeviceCommand msg_;
};

class Init_DeviceCommand_command
{
public:
  explicit Init_DeviceCommand_command(::demo_custom_interfaces::msg::DeviceCommand & msg)
  : msg_(msg)
  {}
  Init_DeviceCommand_param1key command(::demo_custom_interfaces::msg::DeviceCommand::_command_type arg)
  {
    msg_.command = std::move(arg);
    return Init_DeviceCommand_param1key(msg_);
  }

private:
  ::demo_custom_interfaces::msg::DeviceCommand msg_;
};

class Init_DeviceCommand_device_id
{
public:
  Init_DeviceCommand_device_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DeviceCommand_command device_id(::demo_custom_interfaces::msg::DeviceCommand::_device_id_type arg)
  {
    msg_.device_id = std::move(arg);
    return Init_DeviceCommand_command(msg_);
  }

private:
  ::demo_custom_interfaces::msg::DeviceCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::demo_custom_interfaces::msg::DeviceCommand>()
{
  return demo_custom_interfaces::msg::builder::Init_DeviceCommand_device_id();
}

}  // namespace demo_custom_interfaces

#endif  // DEMO_CUSTOM_INTERFACES__MSG__DETAIL__DEVICE_COMMAND__BUILDER_HPP_
