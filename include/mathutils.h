#pragma once

#include <vector>
#include <string>


#ifdef _WIN32
  #define MATHUTILS_EXPORT __declspec(dllexport)
#else
  #define MATHUTILS_EXPORT
#endif

MATHUTILS_EXPORT void mathutils();
MATHUTILS_EXPORT void mathutils_print_vector(const std::vector<std::string> &strings);
