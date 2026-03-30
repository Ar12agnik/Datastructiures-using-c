/* 
5. Write a C program to find the cube root of a number.
*/





#include <stdio.h>
#include <math.h>
int main(){
double a;
double b;
printf("enter the value: ");
scanf("%lf",&b);
a=cbrt(b);
printf("cube root of %lf  is %lf",b,a);
return 0;
}

