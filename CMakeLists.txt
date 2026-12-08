
cmake_minimum_required(VERSION 3.31)

project(contests LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS ON)

file(GLOB_RECURSE PROBLEM_SOURCES
        CONFIGURE_DEPENDS
        "${CMAKE_CURRENT_SOURCE_DIR}/solutions/*.cpp"
)

foreach(SOURCE_FILE ${PROBLEM_SOURCES})

    file(RELATIVE_PATH RELATIVE_PATH
            "${CMAKE_CURRENT_SOURCE_DIR}/solutions"
            "${SOURCE_FILE}"
    )

    string(REGEX REPLACE "\\.cpp$" "" TARGET_NAME "${RELATIVE_PATH}")
    string(MAKE_C_IDENTIFIER "${TARGET_NAME}" TARGET_NAME)

    add_executable(${TARGET_NAME} "${SOURCE_FILE}")

    # Automatically create corresponding .in file
    string(REGEX REPLACE "\\.cpp$" ".in" INPUT_FILE "${SOURCE_FILE}")

    if(NOT EXISTS "${INPUT_FILE}")
        file(WRITE "${INPUT_FILE}" "")
    endif()

endforeach()
