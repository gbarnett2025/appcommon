cmake_minimum_required(VERSION 3.20)
project(appcommon LANGUAGES CXX)


add_library(appcommon STATIC
src/appcommon.cpp
)


set_target_properties(appcommon PROPERTIES
CXX_STANDARD 17
CXX_STANDARD_REQUIRED YES
)


target_include_directories(appcommon
PUBLIC
${CMAKE_CURRENT_SOURCE_DIR}/include
)