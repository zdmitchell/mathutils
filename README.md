# mathutils

This is an example Conan package (using CMake as the build system) and GitLab CI pipeline. I copied the repo to GitHub for visibility purposes. The Conan package is a simple math util library that depends on the [eigen library](https://libeigen.gitlab.io/). For unit testing, we use [gtest](https://github.com/google/googletest). The pipeline consists of a build/test stage and a package publish stage that publishes the package to the package registry.

## Helpful Links
- https://docs.conan.io/2/tutorial/creating_packages.html
- https://docs.gitlab.com/ci/quick_start/tutorial/