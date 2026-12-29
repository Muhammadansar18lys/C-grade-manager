cmake_minimum_required(VERSION 3.16)
project(GradeKeeper CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(MSVC)
    add_compile_options(/W4)
else()
    add_compile_options(-Wall -Wextra -Wpedantic)
endif()

add_library(gradebook src/Student.cpp src/GradeBook.cpp src/Menu.cpp)
target_include_directories(gradebook PUBLIC include)

add_executable(gradekeeper src/main.cpp)
target_link_libraries(gradekeeper PRIVATE gradebook)

enable_testing()
add_executable(gradekeeper_tests tests/test_gradekeeper.cpp)
target_link_libraries(gradekeeper_tests PRIVATE gradebook)
add_test(NAME gradekeeper_tests COMMAND gradekeeper_tests)
