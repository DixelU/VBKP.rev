cmake_minimum_required(VERSION 3.20)
project(vbkp_timing_test C)
if(NOT WIN32 OR NOT CMAKE_SIZEOF_VOID_P EQUAL 4)
    message(FATAL_ERROR "Use a 32-bit Windows toolchain (-A Win32 with Visual Studio)")
endif()

# Keep the silent test device next to probe.exe, away from the playable copy.
add_library(test_clock SHARED winmm.c winmm.def)
set_target_properties(test_clock PROPERTIES OUTPUT_NAME winmm)
add_executable(probe probe.c)
add_dependencies(probe test_clock)
