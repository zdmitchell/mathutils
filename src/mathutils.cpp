#include "mathutils.h"
#include <Eigen/Dense>
#include <iostream>

double vector_magnitude(double x, double y) {
  Eigen::Vector2d v(x, y);
  return v.norm();
}
