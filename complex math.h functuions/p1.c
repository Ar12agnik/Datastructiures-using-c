/*
1. Trigonometric Functions and Angle Conversion in C
       i. Write a program to convert degrees to radians (hints: use M_PI)
       ii. After converting into radians, find the sin, cos and tan of a given angle.



*/




#include <stdio.h>
#include <math.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

int main() {
    double degree, radian;

    printf("Enter value in degree: ");
    scanf("%lf", &degree);

    radian = degree * (M_PI / 180);

    printf("sin(%.2f) = %.2f", degree, sin(radian));
    printf("\ncos(%.2f) = %.2f", degree, cos(radian));
    printf("\ntan(%.2f) = %.2f", degree, tan(radian));

    return 0;
}
 

