# Specify a minimum CMake version
cmake_minimum_required(VERSION 3.22.0)

# Set project metadata (only the first arg is required).
project(cmake_example VERSION 1.0 DESCRIPTION "The classic" LANGUAGES C)

# Create the 'print_lib' library.
# It can be STATIC, SHARED or MODULE.
add_library(print_lib SHARED lib/print_test.c lib/print_test.h)
target_include_directories(print_lib PUBLIC lib) # Add 'lib' to include.

# Create the "main_print_lib" binary and link to "print_lib".
add_executable(main_print_lib src/main_print_lib.c)
target_link_libraries(main_print_lib PRIVATE print_lib)

# Create the "main_no_lib" binary.
add_executable(main_no_lib src/main_no_lib.c)

