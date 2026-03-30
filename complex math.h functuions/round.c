#include <stdio.h>
#include <math.h>
int main(){
double a;
double b;
printf("enter the decimal value: ");
scanf("%lf",&b);
a=round(b);
printf("Round  of %lf  is %.2f",b,a);
return 0;
}

