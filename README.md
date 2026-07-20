# Cmake example
## Description
This is an example to show how to use CMake. To use, create a directory, then run `cmake <CMAKE_PATH>` in the directory, where `<CMAKE_PATH>` is the path to `CMakeLists.txt` in the top level directory. This will create a Makefile with the following recipes:
    - `main_no_lib`
    - `main_print_lib`

`main_no_lib` simply prints "Hello world" to the console.
`main_print_lib` will use the library created from the files in `inc` to print "This is using an alternative print hello!". It is meant as an example of how to handle shared files using CMake.
