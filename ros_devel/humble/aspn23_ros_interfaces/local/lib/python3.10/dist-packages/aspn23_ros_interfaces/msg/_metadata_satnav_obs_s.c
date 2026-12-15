// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from aspn23_ros_interfaces:msg/MetadataSatnavObs.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "aspn23_ros_interfaces/msg/detail/metadata_satnav_obs__struct.h"
#include "aspn23_ros_interfaces/msg/detail/metadata_satnav_obs__functions.h"

bool aspn23_ros_interfaces__msg__type_metadataheader__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * aspn23_ros_interfaces__msg__type_metadataheader__convert_to_py(void * raw_ros_message);
bool aspn23_ros_interfaces__msg__type_timestamp__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * aspn23_ros_interfaces__msg__type_timestamp__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool aspn23_ros_interfaces__msg__metadata_satnav_obs__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[65];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("aspn23_ros_interfaces.msg._metadata_satnav_obs.MetadataSatnavObs", full_classname_dest, 64) == 0);
  }
  aspn23_ros_interfaces__msg__MetadataSatnavObs * ros_message = _ros_message;
  {  // info
    PyObject * field = PyObject_GetAttrString(_pymsg, "info");
    if (!field) {
      return false;
    }
    if (!aspn23_ros_interfaces__msg__type_metadataheader__convert_from_py(field, &ros_message->info)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // time_of_validity
    PyObject * field = PyObject_GetAttrString(_pymsg, "time_of_validity");
    if (!field) {
      return false;
    }
    if (!aspn23_ros_interfaces__msg__type_timestamp__convert_from_py(field, &ros_message->time_of_validity)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // deltarange_interval_start
    PyObject * field = PyObject_GetAttrString(_pymsg, "deltarange_interval_start");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->deltarange_interval_start = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // deltarange_interval_stop
    PyObject * field = PyObject_GetAttrString(_pymsg, "deltarange_interval_stop");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->deltarange_interval_stop = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * aspn23_ros_interfaces__msg__metadata_satnav_obs__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of MetadataSatnavObs */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("aspn23_ros_interfaces.msg._metadata_satnav_obs");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "MetadataSatnavObs");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  aspn23_ros_interfaces__msg__MetadataSatnavObs * ros_message = (aspn23_ros_interfaces__msg__MetadataSatnavObs *)raw_ros_message;
  {  // info
    PyObject * field = NULL;
    field = aspn23_ros_interfaces__msg__type_metadataheader__convert_to_py(&ros_message->info);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "info", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // time_of_validity
    PyObject * field = NULL;
    field = aspn23_ros_interfaces__msg__type_timestamp__convert_to_py(&ros_message->time_of_validity);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "time_of_validity", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // deltarange_interval_start
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->deltarange_interval_start);
    {
      int rc = PyObject_SetAttrString(_pymessage, "deltarange_interval_start", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // deltarange_interval_stop
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->deltarange_interval_stop);
    {
      int rc = PyObject_SetAttrString(_pymessage, "deltarange_interval_stop", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
