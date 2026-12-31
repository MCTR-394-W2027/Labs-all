# ==============================================================================
# File     : CMakeLists.txt
# Author   : [Author Name]
# Date     : 2027-01-01
# Course   : ECE/MCTR NNN <term; F20xx, W20xx, or SpSu20xx>
# Brief    : Root CMake build configuration for the C/C++ lab and assignment template.
#
# Copyright (c) 2027 University of Alberta
#
# MIT License
#
# Permission is hereby granted, free of charge, to any person obtaining a copy
# of this software and associated documentation files (the "Software"), to deal
# in the Software without restriction, including without limitation the rights
# to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
# copies of the Software, and to permit persons to whom the Software is
# furnished to do so, subject to the following conditions:
#
# The above copyright notice and this permission notice shall be included in all
# copies or substantial portions of the Software.
#
# THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
# IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
# FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
# AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
# LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
# OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
# SOFTWARE.
# ==============================================================================

cmake_minimum_required(VERSION 3.16)

project(CppLabTemplate
    VERSION 1.0.0
    DESCRIPTION "Generic C/C++ Lab and Assignment Template"
    LANGUAGES CXX
)

# Enforce C++17 (change to 20 or 23 if needed for your course)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Export compile commands for IDEs (VS Code, CLion, clangd)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Enable strict compiler warnings
if(MSVC)
    add_compile_options(/W4 /permissive-)
else()
    add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# ------------------------------------------------------------------------------
# Project Library & Main Executable
# ------------------------------------------------------------------------------
# Add utility implementation files here as your project grows
add_library(utils
    src/utils/dummy.cpp
)
target_include_directories(utils PUBLIC ${PROJECT_SOURCE_DIR}/include)

add_executable(${PROJECT_NAME}
    src/main.cpp
)
target_link_libraries(${PROJECT_NAME} PRIVATE utils)

# ------------------------------------------------------------------------------
# Unit Testing (GoogleTest)
# ------------------------------------------------------------------------------
option(BUILD_TESTING "Build unit tests with GoogleTest" ON)

if(BUILD_TESTING)
    enable_testing()
    add_subdirectory(tests)
endif()
