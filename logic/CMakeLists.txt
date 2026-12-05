add_library(pvz_logic STATIC
        Entity.cpp
        plant.cpp
)
target_include_directories(pvz_logic PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})