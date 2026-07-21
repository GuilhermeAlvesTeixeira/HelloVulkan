cmake_minimum_required(VERSION 3.20)
project(HelloVulkan)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable( HelloVulkan
    src/main.cpp
)

target_link_libraries(
    HelloVulkan
    PRIVATE
    glfw
)