#pragma once

#ifdef _WIN32
  #ifdef BAR_EXPORTS
    #define BAR_API __declspec(dllexport)
  #else
    #define BAR_API __declspec(dllimport)
  #endif
#else
  #define BAR_API
#endif

#ifdef __cplusplus
extern "C" {
#endif

// Uses foo_add under the hood and returns 2 * (a + b).
BAR_API int bar_double_add(int a, int b);

#ifdef __cplusplus
}
#endif
