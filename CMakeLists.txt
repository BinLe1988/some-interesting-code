cmake_minimum_required(VERSION 3.29)
project(some_interesting_code C)

set(CMAKE_C_STANDARD 11)

include_directories(.)

add_executable(some_interesting_code_1 case_c.c)
add_executable(some_interesting_code_2 template_c.c)
add_executable(some_interesting_code_3 algorithm_c.c)
add_executable(some_interesting_code_4 intersect.c)