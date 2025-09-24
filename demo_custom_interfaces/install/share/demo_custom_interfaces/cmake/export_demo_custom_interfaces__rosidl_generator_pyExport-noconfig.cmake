#----------------------------------------------------------------
# Generated CMake target import file.
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "demo_custom_interfaces::demo_custom_interfaces__rosidl_generator_py" for configuration ""
set_property(TARGET demo_custom_interfaces::demo_custom_interfaces__rosidl_generator_py APPEND PROPERTY IMPORTED_CONFIGURATIONS NOCONFIG)
set_target_properties(demo_custom_interfaces::demo_custom_interfaces__rosidl_generator_py PROPERTIES
  IMPORTED_LINK_DEPENDENT_LIBRARIES_NOCONFIG "demo_custom_interfaces::demo_custom_interfaces__rosidl_generator_c;Python3::Python;demo_custom_interfaces::demo_custom_interfaces__rosidl_typesupport_c;builtin_interfaces::builtin_interfaces__rosidl_generator_c;builtin_interfaces::builtin_interfaces__rosidl_typesupport_fastrtps_c;builtin_interfaces::builtin_interfaces__rosidl_typesupport_introspection_c;builtin_interfaces::builtin_interfaces__rosidl_typesupport_c;builtin_interfaces::builtin_interfaces__rosidl_typesupport_fastrtps_cpp;builtin_interfaces::builtin_interfaces__rosidl_typesupport_introspection_cpp;builtin_interfaces::builtin_interfaces__rosidl_typesupport_cpp;builtin_interfaces::builtin_interfaces__rosidl_generator_py"
  IMPORTED_LOCATION_NOCONFIG "${_IMPORT_PREFIX}/lib/libdemo_custom_interfaces__rosidl_generator_py.so"
  IMPORTED_SONAME_NOCONFIG "libdemo_custom_interfaces__rosidl_generator_py.so"
  )

list(APPEND _cmake_import_check_targets demo_custom_interfaces::demo_custom_interfaces__rosidl_generator_py )
list(APPEND _cmake_import_check_files_for_demo_custom_interfaces::demo_custom_interfaces__rosidl_generator_py "${_IMPORT_PREFIX}/lib/libdemo_custom_interfaces__rosidl_generator_py.so" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
