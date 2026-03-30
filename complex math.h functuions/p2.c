/*


2. Write a C program to calculate area of a circle using M_PI and pow function.



*/




#include <stdio.h>
#include <math.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

int main() {
    double radius, area;

    printf("Enter radius: ");
    scanf("%lf", &radius);

    area = M_PI * pow(radius, 2);

    printf("Area of circle = %.2f\n", area);

    return 0;
}

