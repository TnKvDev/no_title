cmake_minimum_required(VERSION 4.3)
project(no_title CXX)

set(CMAKE_CXX_STANDARD 20)

# OpenGL REQUIRED
find_package(OpenGL REQUIRED)

# Search source files via Wildcard
file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS "src/*.cpp")

# GLFW Submodule
add_subdirectory(./ext/glfw)

add_executable(no_title ${SOURCES})

target_link_libraries(${PROJECT_NAME} PRIVATE
        glfw
        OpenGL::GL
)

target_include_directories(${PROJECT_NAME} PRIVATE
    "src/include/"
)
