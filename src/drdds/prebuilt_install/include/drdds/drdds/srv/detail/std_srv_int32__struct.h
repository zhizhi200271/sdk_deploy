// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from drdds:srv/StdSrvInt32.idl
// generated code does not contain a copyright notice

#ifndef DRDDS__SRV__DETAIL__STD_SRV_INT32__STRUCT_H_
#define DRDDS__SRV__DETAIL__STD_SRV_INT32__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/StdSrvInt32 in the package drdds.
typedef struct drdds__srv__StdSrvInt32_Request
{
  int32_t command;
} drdds__srv__StdSrvInt32_Request;

// Struct for a sequence of drdds__srv__StdSrvInt32_Request.
typedef struct drdds__srv__StdSrvInt32_Request__Sequence
{
  drdds__srv__StdSrvInt32_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drdds__srv__StdSrvInt32_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/StdSrvInt32 in the package drdds.
typedef struct drdds__srv__StdSrvInt32_Response
{
  int32_t result;
} drdds__srv__StdSrvInt32_Response;

// Struct for a sequence of drdds__srv__StdSrvInt32_Response.
typedef struct drdds__srv__StdSrvInt32_Response__Sequence
{
  drdds__srv__StdSrvInt32_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drdds__srv__StdSrvInt32_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DRDDS__SRV__DETAIL__STD_SRV_INT32__STRUCT_H_
