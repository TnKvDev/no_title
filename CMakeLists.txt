cmake_minimum_required(VERSION 4.3)
project(no_title)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_EXPORT_COMPILE_COMMANDS TRUE)

# OpenGL REQUIRED
find_package(OpenGL REQUIRED)

# GLAD
file(GLOB GLAD_SOURCE "ext/glad/src/glad.c")

# Search source files via Wildcard
file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS "src/*.cpp")

list(APPEND SOURCES ${GLAD_SOURCE})

add_subdirectory(./ext/glfw)
add_subdirectory(./ext/glm)

add_executable(no_title ${SOURCES})

target_link_libraries(${PROJECT_NAME} PRIVATE
        glfw
        OpenGL::GL
)

target_include_directories(${PROJECT_NAME} PRIVATE
    "ext/glad/include/"
    "ext/glm/glm"
    "src/include/"
)
