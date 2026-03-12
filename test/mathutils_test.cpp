#include "mathutils.h"
#include <gtest/gtest.h>

TEST(MathUtilsTest, TestVectorMagnitude) {
  EXPECT_EQ(5, vector_magnitude(3, 4));
  EXPECT_EQ(13, vector_magnitude(5, 12));
}
