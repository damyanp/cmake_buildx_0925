add_executable(foobar main.cpp)

# Link against bar (which brings in foo transitively)
target_link_libraries(foobar PRIVATE bar)
