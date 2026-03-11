#include "mathutils.h"
#include <string>
#include <vector>

int main() {
  mathutils();

  std::vector<std::string> vec;
  vec.push_back("test_package");

  mathutils_print_vector(vec);
}
