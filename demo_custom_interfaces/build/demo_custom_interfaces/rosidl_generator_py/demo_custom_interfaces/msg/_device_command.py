# generated from rosidl_generator_py/resource/_idl.py.em
# with input from demo_custom_interfaces:msg/DeviceCommand.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_DeviceCommand(type):
    """Metaclass of message 'DeviceCommand'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('demo_custom_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'demo_custom_interfaces.msg.DeviceCommand')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__device_command
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__device_command
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__device_command
            cls._TYPE_SUPPORT = module.type_support_msg__msg__device_command
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__device_command

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class DeviceCommand(metaclass=Metaclass_DeviceCommand):
    """Message class 'DeviceCommand'."""

    __slots__ = [
        '_device_id',
        '_command',
        '_param1key',
        '_param1val',
        '_param2key',
        '_param2val',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'device_id': 'string',
        'command': 'string',
        'param1key': 'string',
        'param1val': 'string',
        'param2key': 'string',
        'param2val': 'string',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        if 'check_fields' in kwargs:
            self._check_fields = kwargs['check_fields']
        else:
            self._check_fields = ros_python_check_fields == '1'
        if self._check_fields:
            assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
                'Invalid arguments passed to constructor: %s' % \
                ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.device_id = kwargs.get('device_id', str())
        self.command = kwargs.get('command', str())
        self.param1key = kwargs.get('param1key', str())
        self.param1val = kwargs.get('param1val', str())
        self.param2key = kwargs.get('param2key', str())
        self.param2val = kwargs.get('param2val', str())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.get_fields_and_field_types().keys(), self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    if self._check_fields:
                        assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.device_id != other.device_id:
            return False
        if self.command != other.command:
            return False
        if self.param1key != other.param1key:
            return False
        if self.param1val != other.param1val:
            return False
        if self.param2key != other.param2key:
            return False
        if self.param2val != other.param2val:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def device_id(self):
        """Message field 'device_id'."""
        return self._device_id

    @device_id.setter
    def device_id(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'device_id' field must be of type 'str'"
        self._device_id = value

    @builtins.property
    def command(self):
        """Message field 'command'."""
        return self._command

    @command.setter
    def command(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'command' field must be of type 'str'"
        self._command = value

    @builtins.property
    def param1key(self):
        """Message field 'param1key'."""
        return self._param1key

    @param1key.setter
    def param1key(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'param1key' field must be of type 'str'"
        self._param1key = value

    @builtins.property
    def param1val(self):
        """Message field 'param1val'."""
        return self._param1val

    @param1val.setter
    def param1val(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'param1val' field must be of type 'str'"
        self._param1val = value

    @builtins.property
    def param2key(self):
        """Message field 'param2key'."""
        return self._param2key

    @param2key.setter
    def param2key(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'param2key' field must be of type 'str'"
        self._param2key = value

    @builtins.property
    def param2val(self):
        """Message field 'param2val'."""
        return self._param2val

    @param2val.setter
    def param2val(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'param2val' field must be of type 'str'"
        self._param2val = value
