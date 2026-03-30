/* 

4. Write a C program to calculate compound interest for a principal amount 15000 of 6 years, if the rate of interest id 4.5% per anum.


*/




#include <stdio.h>
#include <math.h>
int main(){
double a ,p,r,n,t,ci;
printf("enter the Principle , rate , no of times compounded , time in order mentioned: ");
scanf("%lf %lf %lf %lf",&p,&r,&n,&t);

a=p*pow((1+(r/(n*100))),(n*t));
ci = a-p;
printf("Ci is %lf",ci);

return 0;
}

