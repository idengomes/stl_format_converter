#ifndef STL_DEFS_H
#define STL_DEFS_H

#include <stddef.h>
#include <assert.h>
#include <limits.h>
#include <stdint.h>

// "size" refers to how many bytes
// These constants are for the BINARY format of an STL
#define STL_HEADER_SIZE ((size_t)80)
#define STL_TRIANGLE_COUNT_SIZE ((size_t)4)
#define STL_NORMAL_VECTOR_SIZE ((size_t)12)
#define STL_VERTEX_SIZE ((size_t)12)
#define STL_ATTRIBUTE_SIZE ((size_t)2)
#define STL_TRIANGLE_SIZE ((size_t)(STL_NORMAL_VECTOR_SIZE + STL_VERTEX_SIZE * 3 + STL_ATTRIBUTE_SIZE)) // = 50
#define STL_VERTICES_COUNT ((size_t)3)

typedef float     stl_num_t; // All numbers in an STL file are 32-bit precision decimals.
typedef uint8_t   stl_header_t[STL_HEADER_SIZE];
typedef uint32_t  stl_triangle_count_t;
typedef uint16_t  stl_attribute_t;

static_assert(sizeof(stl_num_t) == 4, "`float` type must be 4 bytes big");
static_assert(sizeof(stl_header_t) == 80, "`uint8_t` type must be 1 byte big");
static_assert(sizeof(stl_triangle_count_t) == 4, "`uint32_t` type must be 4 bytes big");
static_assert(sizeof(stl_attribute_t) == 2, "`uint16_t` type must be 2 bytes big");
static_assert(FLT_RADIX == 2 && FLT_MANT_DIG == 24 && FLT_MAX_EXP == 128, "STL requires IEEE-754 binary32-compatible floats");

#endif
