#include <stdio.h>
#include <math.h>
int main(){
double a,e,f;
int b,c,d;
printf("enter 3 numbers: ");
scanf("%d %d %d",&b,&c,&d);
a=sqrt(b);
e = sqrt(c);
f = sqrt(d);
printf("The squareroots are the following: %d: %.2f\n%d: %.2f\n%d: %.2f",b,a,c,e,d,f);
return 0;
}

