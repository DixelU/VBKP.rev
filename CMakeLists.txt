cmake_minimum_required(VERSION 4.2)

set(CMAKE_C_STANDARD 99)

project(VBKP_reverse C)

add_executable(VBKP_reverse_bj vmidi.binaryninja.c)
add_executable(VBKP_reverse_bm vmidi.boomerang.c)
add_executable(VBKP_reverse_hr vmidi.hexrays.c)
add_executable(VBKP_reverse_rd vmidi.recdec.c)
add_executable(VBKP_reverse_rs vmidi.recstudio.c)
add_executable(VBKP_reverse_sm vmidi.snowman.c)