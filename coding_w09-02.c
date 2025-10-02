#include <stdio.h>

int main() {
    int sum = 0, p, x, y;

    for (x = 1, y = 1; x <= 15; x++, y += 2) {
        p = x * y;
        sum += p;
        printf("%d * %d = %d\n", x, y, p);
    }

    printf("Summation of x*y = %d\n", sum);
    return 0;
}