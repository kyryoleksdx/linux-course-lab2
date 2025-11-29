#include <stdio.h>
#include "calc.h"

int main() {
    int a = 9, b = 8;
    printf("add -> %d + %d = %d\n", a, b, add(a, b));
    printf("mul -> %d * %d = %d\n", a, b, mul(a, b));
    return 0;
}
