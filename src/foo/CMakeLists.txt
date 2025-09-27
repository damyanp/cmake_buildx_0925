add_library(foo SHARED foo.cpp)

# Make this directory's headers available to dependents
target_include_directories(foo PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

# Define symbol for export on Windows when building the DLL
target_compile_definitions(foo PRIVATE FOO_EXPORTS)
