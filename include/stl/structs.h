#ifndef STL_STRUCTS_H
#define STL_STRUCTS_H

#include <defs.h>

// These are still for the BINARY format

typedef struct {
	stl_num_t x;
	stl_num_t y;
	stl_num_t z;
} stl_vector_t;

typedef stl_vector_t stl_vertices_t[VERTICES_COUNT];

typedef struct {
	stl_vector_t normal;
	stl_vertices_t vertices;
	stl_attribute_t attribute;
} stl_triangle_t;

typedef struct {
	stl_header_t header;
	stl_triangle_count_t triangle_count;
	stl_triangle_t *triangles;
} stl_file_t;

#endif
