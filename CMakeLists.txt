cmake_minimum_required(VERSION 3.20)

project(hello_window VERSION 1.0.0 LANGUAGES C CXX)

include(FetchContent)

# GLFW
set(GLFW_BUILD_DOCS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_TESTS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)

FetchContent_Declare(
    glfw
    GIT_REPOSITORY https://github.com/glfw/glfw.git
    GIT_TAG 3.4
)

# GLAD
FetchContent_Declare(
    glad
    GIT_REPOSITORY https://github.com/Dav1dde/glad.git
    GIT_TAG v2.0.8
    SOURCE_SUBDIR cmake
)

FetchContent_MakeAvailable(glfw glad)

glad_add_library(glad_gl_core_33 STATIC REPRODUCIBLE API gl:core=3.3)

add_executable(hello_window src/config.h src/main.cpp)

target_link_libraries(hello_window PRIVATE glfw glad_gl_core_33)