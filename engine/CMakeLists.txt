file(GLOB ENGINE_SRC
    src/*.cpp
    src/render/*.cpp
)
file(GLOB ENGINE_HEADERS
    include/*.h
    include/render/*.h
)
add_library(engine STATIC ${ENGINE_SRC} ${ENGINE_HEADERS})
target_include_directories(engine PUBLIC include)

find_package(SDL2 REQUIRED)
target_link_libraries(engine PUBLIC SDL2::SDL2)


# Link pybind11 if available
add_executable(block_game src/main.cpp)
target_link_libraries(block_game PRIVATE engine)
find_package(pybind11 QUIET)
if(pybind11_FOUND)
    target_link_libraries(engine PUBLIC pybind11::embed)
endif()
