#include <stdio.h>
int main() {
    float n, x, d;
    printf("Enter number: ");
    scanf("%f", &n);
    x = n;
    do {
        d = x;
        x = 0.5 * (x + n / x);
        d = x - d;
        if (d < 0)
            d = -d;
    } while (d > 0.0001);
    printf("Square root = %f\n", x);
    return 0;
}
