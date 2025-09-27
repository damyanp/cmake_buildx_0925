#include "bar.h"
#include "foo.h"

int bar_double_add(int a, int b) {
    return 2 * foo_add(a, b);
}
