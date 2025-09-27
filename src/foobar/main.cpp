#include <iostream>
#include "bar.h"

int main() {
    int a = 3, b = 4;
    int result = bar_double_add(a, b); // Expect 2 * (3 + 4) = 14
    std::cout << "Result: " << result << "\n";
    return 0;
}
