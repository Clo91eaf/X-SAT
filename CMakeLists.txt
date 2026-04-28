cmake_minimum_required(VERSION 3.5)

project(csat)

set(CMAKE_CXX_STANDARD 17)

option(TRACE_ENABLE "Enable trace logging for alignment debugging" OFF)

# 设置编译器优化选项
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Ofast -g -march=native -flto")

if(TRACE_ENABLE)
    add_compile_definitions(TRACE_ENABLE)
endif()

# 设置源文件和头文件的路径
file(GLOB_RECURSE SOURCES "src/*.cpp" "src/*.c")

# 添加头文件
include_directories(src)

# 生成可执行文件
add_executable(${PROJECT_NAME} ${SOURCES})
