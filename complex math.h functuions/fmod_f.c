#include <stdio.h>
#include <math.h>
int main(){
double a;
double b,c;
printf("enter the divident and divisor value: ");
scanf("%lf %lf",&b,&c);
a=fmod(b,c);
printf("reminder   of %lf / %lf is %.2f",b,c,a);
return 0;
}

