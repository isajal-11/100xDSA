#include <stdio.h>

double power(double base, int exp) {
    if (exp == 0) return 1;
    if (exp < 0) return 1.0 / power(base, -exp);
    if (exp % 2 == 0) { double half = power(base, exp / 2); return half * half; }
    return base * power(base, exp - 1);
}

int main() {
    printf("2^10 = %.0f\n", power(2, 10));
    printf("3^5  = %.0f\n", power(3, 5));
    printf("2^-3 = %.4f\n", power(2, -3));
    return 0;
}
