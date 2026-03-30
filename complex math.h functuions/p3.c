/*

3. Write a C program to solve a quadratic equation.



*/



#include <stdio.h>
#include <math.h>
int main(){
int a,b,c;
double r1,r2;
printf("enter a,b,c (format ax2+bx+c) :");
scanf("%d %d %d",&a,&b,&c);
if (((b*b)-(4*a*c))<0)
printf("complex  roots");
else{
r1=(-b+sqrt(pow(b,2)-4*a*c))/2*a;
r2=(-b-sqrt(pow(b,2)-4*a*c))/2*a;
printf("roots are %.2f %.2f",r1,r2);
}
return 0;
}

