cmake -G "Visual Studio 17 2022" -A ARM64EC -S . c:\prj\dlltest\build
cmake -G "Visual Studio 17 2022" -A ARM64EC -S . c:\prj\dlltest\build_x -D MSVC_BUILD_AS_X=1
cmake --build build
cmake --build build_x
