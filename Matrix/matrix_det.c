#include <stdio.h>
#define max 50
int main(){
int a[max][max],temp1,temp2;
int r,c;
int i,j,k;
int sum=0,sub=0;
printf("enter the row and collumn number of matrix a:");
scanf("%d %d",&r,&c);
printf("enter the elements of the matrix A");
for (i=0;i<r;i++){
for (j=0;j<c;j++){
scanf("%d",&a[i][j]);
}
}
for (i=0;i<3;i++){
temp1=1;
temp2=1;
for(j=0;j<3;j++){
temp1*=a[j][(i+j)%3];
temp2*=a[j][(i-j+3)%3];
}
sum+=temp1;
sub+=temp2;
}
printf("determinant is : %d",(sum-sub));

return 0;
}

