#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main() {
    double a;
    double b;

    printf("Enter the decimal value: ");
    scanf("%lf", &b);

    a = abs(b);

    printf("Absolute value of %.2lf is %.2lf\n", b, a);

    return 0;
}

