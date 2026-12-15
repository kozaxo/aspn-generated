// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from aspn23_ros_interfaces:msg/MeasurementSatnavWithSvData.idl
// generated code does not contain a copyright notice
#include "aspn23_ros_interfaces/msg/detail/measurement_satnav_with_sv_data__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "aspn23_ros_interfaces/msg/detail/type_header__functions.h"
// Member `time_of_validity`
#include "aspn23_ros_interfaces/msg/detail/type_timestamp__functions.h"
// Member `receiver_clock_time`
#include "aspn23_ros_interfaces/msg/detail/type_satnav_time__functions.h"
// Member `obs`
#include "aspn23_ros_interfaces/msg/detail/type_satnav_obs__functions.h"
// Member `sv_data`
#include "aspn23_ros_interfaces/msg/detail/type_satnav_sv_data__functions.h"
// Member `integrity`
#include "aspn23_ros_interfaces/msg/detail/type_integrity__functions.h"

bool
aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__init(aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!aspn23_ros_interfaces__msg__TypeHeader__init(&msg->header)) {
    aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__fini(msg);
    return false;
  }
  // time_of_validity
  if (!aspn23_ros_interfaces__msg__TypeTimestamp__init(&msg->time_of_validity)) {
    aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__fini(msg);
    return false;
  }
  // receiver_clock_time
  if (!aspn23_ros_interfaces__msg__TypeSatnavTime__init(&msg->receiver_clock_time)) {
    aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__fini(msg);
    return false;
  }
  // num_signal_types
  // num_signals_tracked
  // obs
  if (!aspn23_ros_interfaces__msg__TypeSatnavObs__Sequence__init(&msg->obs, 0)) {
    aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__fini(msg);
    return false;
  }
  // sv_data
  if (!aspn23_ros_interfaces__msg__TypeSatnavSvData__Sequence__init(&msg->sv_data, 0)) {
    aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__fini(msg);
    return false;
  }
  // num_integrity
  // integrity
  if (!aspn23_ros_interfaces__msg__TypeIntegrity__Sequence__init(&msg->integrity, 0)) {
    aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__fini(msg);
    return false;
  }
  return true;
}

void
aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__fini(aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData * msg)
{
  if (!msg) {
    return;
  }
  // header
  aspn23_ros_interfaces__msg__TypeHeader__fini(&msg->header);
  // time_of_validity
  aspn23_ros_interfaces__msg__TypeTimestamp__fini(&msg->time_of_validity);
  // receiver_clock_time
  aspn23_ros_interfaces__msg__TypeSatnavTime__fini(&msg->receiver_clock_time);
  // num_signal_types
  // num_signals_tracked
  // obs
  aspn23_ros_interfaces__msg__TypeSatnavObs__Sequence__fini(&msg->obs);
  // sv_data
  aspn23_ros_interfaces__msg__TypeSatnavSvData__Sequence__fini(&msg->sv_data);
  // num_integrity
  // integrity
  aspn23_ros_interfaces__msg__TypeIntegrity__Sequence__fini(&msg->integrity);
}

bool
aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__are_equal(const aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData * lhs, const aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!aspn23_ros_interfaces__msg__TypeHeader__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // time_of_validity
  if (!aspn23_ros_interfaces__msg__TypeTimestamp__are_equal(
      &(lhs->time_of_validity), &(rhs->time_of_validity)))
  {
    return false;
  }
  // receiver_clock_time
  if (!aspn23_ros_interfaces__msg__TypeSatnavTime__are_equal(
      &(lhs->receiver_clock_time), &(rhs->receiver_clock_time)))
  {
    return false;
  }
  // num_signal_types
  if (lhs->num_signal_types != rhs->num_signal_types) {
    return false;
  }
  // num_signals_tracked
  if (lhs->num_signals_tracked != rhs->num_signals_tracked) {
    return false;
  }
  // obs
  if (!aspn23_ros_interfaces__msg__TypeSatnavObs__Sequence__are_equal(
      &(lhs->obs), &(rhs->obs)))
  {
    return false;
  }
  // sv_data
  if (!aspn23_ros_interfaces__msg__TypeSatnavSvData__Sequence__are_equal(
      &(lhs->sv_data), &(rhs->sv_data)))
  {
    return false;
  }
  // num_integrity
  if (lhs->num_integrity != rhs->num_integrity) {
    return false;
  }
  // integrity
  if (!aspn23_ros_interfaces__msg__TypeIntegrity__Sequence__are_equal(
      &(lhs->integrity), &(rhs->integrity)))
  {
    return false;
  }
  return true;
}

bool
aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__copy(
  const aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData * input,
  aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!aspn23_ros_interfaces__msg__TypeHeader__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // time_of_validity
  if (!aspn23_ros_interfaces__msg__TypeTimestamp__copy(
      &(input->time_of_validity), &(output->time_of_validity)))
  {
    return false;
  }
  // receiver_clock_time
  if (!aspn23_ros_interfaces__msg__TypeSatnavTime__copy(
      &(input->receiver_clock_time), &(output->receiver_clock_time)))
  {
    return false;
  }
  // num_signal_types
  output->num_signal_types = input->num_signal_types;
  // num_signals_tracked
  output->num_signals_tracked = input->num_signals_tracked;
  // obs
  if (!aspn23_ros_interfaces__msg__TypeSatnavObs__Sequence__copy(
      &(input->obs), &(output->obs)))
  {
    return false;
  }
  // sv_data
  if (!aspn23_ros_interfaces__msg__TypeSatnavSvData__Sequence__copy(
      &(input->sv_data), &(output->sv_data)))
  {
    return false;
  }
  // num_integrity
  output->num_integrity = input->num_integrity;
  // integrity
  if (!aspn23_ros_interfaces__msg__TypeIntegrity__Sequence__copy(
      &(input->integrity), &(output->integrity)))
  {
    return false;
  }
  return true;
}

aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData *
aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData * msg = (aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData *)allocator.allocate(sizeof(aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData));
  bool success = aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__destroy(aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__Sequence__init(aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData)) {
      return false;
    }
    data = (aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData *)allocator.zero_allocate(size, sizeof(aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__Sequence__fini(aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__Sequence *
aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__Sequence * array = (aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__Sequence *)allocator.allocate(sizeof(aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__Sequence__destroy(aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__Sequence__are_equal(const aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__Sequence * lhs, const aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__Sequence__copy(
  const aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__Sequence * input,
  aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData * data =
      (aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!aspn23_ros_interfaces__msg__MeasurementSatnavWithSvData__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
