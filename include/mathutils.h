#pragma once

#include <string>
#include <vector>

#ifdef _WIN32
#define MATHUTILS_EXPORT __declspec(dllexport)
#else
#define MATHUTILS_EXPORT
#endif

MATHUTILS_EXPORT double vector_magnitude(double x, double y);
