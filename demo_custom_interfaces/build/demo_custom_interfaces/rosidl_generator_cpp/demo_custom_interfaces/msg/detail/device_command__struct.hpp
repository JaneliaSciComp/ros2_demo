// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from demo_custom_interfaces:msg/DeviceCommand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "demo_custom_interfaces/msg/device_command.hpp"


#ifndef DEMO_CUSTOM_INTERFACES__MSG__DETAIL__DEVICE_COMMAND__STRUCT_HPP_
#define DEMO_CUSTOM_INTERFACES__MSG__DETAIL__DEVICE_COMMAND__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__demo_custom_interfaces__msg__DeviceCommand __attribute__((deprecated))
#else
# define DEPRECATED__demo_custom_interfaces__msg__DeviceCommand __declspec(deprecated)
#endif

namespace demo_custom_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct DeviceCommand_
{
  using Type = DeviceCommand_<ContainerAllocator>;

  explicit DeviceCommand_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->device_id = "";
      this->command = "";
      this->param1key = "";
      this->param1val = "";
      this->param2key = "";
      this->param2val = "";
    }
  }

  explicit DeviceCommand_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : device_id(_alloc),
    command(_alloc),
    param1key(_alloc),
    param1val(_alloc),
    param2key(_alloc),
    param2val(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->device_id = "";
      this->command = "";
      this->param1key = "";
      this->param1val = "";
      this->param2key = "";
      this->param2val = "";
    }
  }

  // field types and members
  using _device_id_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _device_id_type device_id;
  using _command_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _command_type command;
  using _param1key_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _param1key_type param1key;
  using _param1val_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _param1val_type param1val;
  using _param2key_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _param2key_type param2key;
  using _param2val_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _param2val_type param2val;

  // setters for named parameter idiom
  Type & set__device_id(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->device_id = _arg;
    return *this;
  }
  Type & set__command(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->command = _arg;
    return *this;
  }
  Type & set__param1key(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->param1key = _arg;
    return *this;
  }
  Type & set__param1val(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->param1val = _arg;
    return *this;
  }
  Type & set__param2key(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->param2key = _arg;
    return *this;
  }
  Type & set__param2val(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->param2val = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    demo_custom_interfaces::msg::DeviceCommand_<ContainerAllocator> *;
  using ConstRawPtr =
    const demo_custom_interfaces::msg::DeviceCommand_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<demo_custom_interfaces::msg::DeviceCommand_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<demo_custom_interfaces::msg::DeviceCommand_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      demo_custom_interfaces::msg::DeviceCommand_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<demo_custom_interfaces::msg::DeviceCommand_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      demo_custom_interfaces::msg::DeviceCommand_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<demo_custom_interfaces::msg::DeviceCommand_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<demo_custom_interfaces::msg::DeviceCommand_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<demo_custom_interfaces::msg::DeviceCommand_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__demo_custom_interfaces__msg__DeviceCommand
    std::shared_ptr<demo_custom_interfaces::msg::DeviceCommand_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__demo_custom_interfaces__msg__DeviceCommand
    std::shared_ptr<demo_custom_interfaces::msg::DeviceCommand_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const DeviceCommand_ & other) const
  {
    if (this->device_id != other.device_id) {
      return false;
    }
    if (this->command != other.command) {
      return false;
    }
    if (this->param1key != other.param1key) {
      return false;
    }
    if (this->param1val != other.param1val) {
      return false;
    }
    if (this->param2key != other.param2key) {
      return false;
    }
    if (this->param2val != other.param2val) {
      return false;
    }
    return true;
  }
  bool operator!=(const DeviceCommand_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct DeviceCommand_

// alias to use template instance with default allocator
using DeviceCommand =
  demo_custom_interfaces::msg::DeviceCommand_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace demo_custom_interfaces

#endif  // DEMO_CUSTOM_INTERFACES__MSG__DETAIL__DEVICE_COMMAND__STRUCT_HPP_
