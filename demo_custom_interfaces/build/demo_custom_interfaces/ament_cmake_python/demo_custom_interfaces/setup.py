from setuptools import find_packages
from setuptools import setup

setup(
    name='demo_custom_interfaces',
    version='0.0.0',
    packages=find_packages(
        include=('demo_custom_interfaces', 'demo_custom_interfaces.*')),
)
