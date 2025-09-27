add_library(bar SHARED bar.cpp)

# Public include dir for consumers (executable) and access to its own header
target_include_directories(bar PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

# Depend on foo; inherit foo's public includes (foo's dir) automatically
target_link_libraries(bar PRIVATE foo)

# Define symbol for export on Windows when building the DLL
target_compile_definitions(bar PRIVATE BAR_EXPORTS)
