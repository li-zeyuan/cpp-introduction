cmake_minimum_required(VERSION 3.10)
project(MyProject)

set(CMAKE_CXX_STANDARD 11)

# 头文件目录
include_directories(include)

# 添加库
add_library(math_utils src/math/math_utils.cpp)
add_library(string_utils src/string/string_utils.cpp)

# 添加主程序
add_executable(main src/main.cpp
        demo/1.cpp)

target_link_libraries(main math_utils string_utils)