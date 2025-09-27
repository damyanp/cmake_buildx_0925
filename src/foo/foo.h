#pragma once

#ifdef _WIN32
  #ifdef FOO_EXPORTS
    #define FOO_API __declspec(dllexport)
  #else
    #define FOO_API __declspec(dllimport)
  #endif
#else
  #define FOO_API
#endif

#ifdef __cplusplus
extern "C" {
#endif

// Adds two integers and returns the sum.
FOO_API int foo_add(int a, int b);

#ifdef __cplusplus
}
#endif
