#ifndef STL_DEFS_H
#define STL_DEFS_H

#include <stddef.h>
#include <assert.h>
#include <limits.h>
#include <stdint.h>

// "size" refers to how many bytes
#define STL_HEADER_SIZE ((size_t)80)
#define STL_TRIANGLE_COUNT_SIZE ((size_t)4)
#define STL_NORMAL_VECTOR_SIZE ((size_t)12)
#define STL_VERTEX_SIZE ((size_t)12)
#define STL_ATTRIBUTE_SIZE ((size_t)2)
#define STL_TRIANGLE_SIZE ((size_t)(STL_NORMAL_VECTOR_SIZE + STL_VERTEX_SIZE * 3 + STL_ATTRIBUTE_SIZE)) // = 50

typedef float stl_num_t;
static_assert(sizeof(stl_num_t) * CHAR_BIT == 32, "the `float` type is not 32 bits, continuing would likely result in an invalid STL");

typedef uint8_t stl_header_t[STL_HEADER_SIZE];
typedef uint32_t stl_triangle_count_t;
typedef uint16_t stl_attribute_t;

#endif
