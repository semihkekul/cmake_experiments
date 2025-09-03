add_library(libA libA.cpp)
target_include_directories(libA PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(libA PUBLIC libB)