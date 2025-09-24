// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from demo_custom_interfaces:msg/BoundingBox.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "demo_custom_interfaces/msg/bounding_box.hpp"


#ifndef DEMO_CUSTOM_INTERFACES__MSG__DETAIL__BOUNDING_BOX__BUILDER_HPP_
#define DEMO_CUSTOM_INTERFACES__MSG__DETAIL__BOUNDING_BOX__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "demo_custom_interfaces/msg/detail/bounding_box__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace demo_custom_interfaces
{

namespace msg
{

namespace builder
{

class Init_BoundingBox_height
{
public:
  explicit Init_BoundingBox_height(::demo_custom_interfaces::msg::BoundingBox & msg)
  : msg_(msg)
  {}
  ::demo_custom_interfaces::msg::BoundingBox height(::demo_custom_interfaces::msg::BoundingBox::_height_type arg)
  {
    msg_.height = std::move(arg);
    return std::move(msg_);
  }

private:
  ::demo_custom_interfaces::msg::BoundingBox msg_;
};

class Init_BoundingBox_width
{
public:
  explicit Init_BoundingBox_width(::demo_custom_interfaces::msg::BoundingBox & msg)
  : msg_(msg)
  {}
  Init_BoundingBox_height width(::demo_custom_interfaces::msg::BoundingBox::_width_type arg)
  {
    msg_.width = std::move(arg);
    return Init_BoundingBox_height(msg_);
  }

private:
  ::demo_custom_interfaces::msg::BoundingBox msg_;
};

class Init_BoundingBox_y
{
public:
  explicit Init_BoundingBox_y(::demo_custom_interfaces::msg::BoundingBox & msg)
  : msg_(msg)
  {}
  Init_BoundingBox_width y(::demo_custom_interfaces::msg::BoundingBox::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_BoundingBox_width(msg_);
  }

private:
  ::demo_custom_interfaces::msg::BoundingBox msg_;
};

class Init_BoundingBox_x
{
public:
  explicit Init_BoundingBox_x(::demo_custom_interfaces::msg::BoundingBox & msg)
  : msg_(msg)
  {}
  Init_BoundingBox_y x(::demo_custom_interfaces::msg::BoundingBox::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_BoundingBox_y(msg_);
  }

private:
  ::demo_custom_interfaces::msg::BoundingBox msg_;
};

class Init_BoundingBox_stamp
{
public:
  explicit Init_BoundingBox_stamp(::demo_custom_interfaces::msg::BoundingBox & msg)
  : msg_(msg)
  {}
  Init_BoundingBox_x stamp(::demo_custom_interfaces::msg::BoundingBox::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_BoundingBox_x(msg_);
  }

private:
  ::demo_custom_interfaces::msg::BoundingBox msg_;
};

class Init_BoundingBox_animal
{
public:
  Init_BoundingBox_animal()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_BoundingBox_stamp animal(::demo_custom_interfaces::msg::BoundingBox::_animal_type arg)
  {
    msg_.animal = std::move(arg);
    return Init_BoundingBox_stamp(msg_);
  }

private:
  ::demo_custom_interfaces::msg::BoundingBox msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::demo_custom_interfaces::msg::BoundingBox>()
{
  return demo_custom_interfaces::msg::builder::Init_BoundingBox_animal();
}

}  // namespace demo_custom_interfaces

#endif  // DEMO_CUSTOM_INTERFACES__MSG__DETAIL__BOUNDING_BOX__BUILDER_HPP_
