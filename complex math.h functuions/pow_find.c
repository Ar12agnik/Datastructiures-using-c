#include <stdio.h>
#include <math.h>
int main(){
double a;
int b,c;
printf("enter the base and the power: ");
scanf("%d %d",&b,&c);
a=pow(b,c);
printf("%d ^ %d is %.2f",b,c,a);
return 0;
}

