cmake_minimum_required(VERSION 3.10)
project(GeometryFigures)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(include)

# Все исходные файлы
set(SOURCE_FILES
    include/point.h
    include/figure.h
    include/trapezoid.h
    include/rhombus.h
    include/pentagon.h
    include/array.h
)

# Основное приложение
add_executable(main main.cpp ${SOURCE_FILES})

# Тесты с Google Test
include(FetchContent)
FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.tar.gz
)
FetchContent_MakeAvailable(googletest)

# Исполняемый файл для тестов
add_executable(tests tests/tests.cpp ${SOURCE_FILES})
target_link_libraries(tests gtest gtest_main)

# Для запуска тестов через ctest
enable_testing()
add_test(NAME Tests COMMAND tests)

# Добавляем кастомную цель для запуска основной программы
add_custom_target(run_main
    COMMAND ./main
    DEPENDS main
    WORKING_DIRECTORY ${CMAKE_BINARY_DIR}
    COMMENT "Запуск основной программы..."
)

# Добавляем кастомную цель для запуска тестов
add_custom_target(run_tests
    COMMAND ./tests
    DEPENDS tests
    WORKING_DIRECTORY ${CMAKE_BINARY_DIR}
    COMMENT "Запуск тестов..."
)

# Цель для запуска всего
add_custom_target(run_all
    COMMAND echo "Запуск основной программы..." && ./main && echo "\\nЗапуск тестов..." && ./tests
    DEPENDS main tests
    WORKING_DIRECTORY ${CMAKE_BINARY_DIR}
    COMMENT "Запуск основной программы и тестов..."
)