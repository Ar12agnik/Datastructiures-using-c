#include <stdio.h>
#define max 50
int main(){
int a[max][max], b[max][max], c[max][max];
int ar,ac,br,bc;
int i,j,k;
int sum=0;
printf("enter the row and collumn number of matrix a:");
scanf("%d %d",&ar,&ac);
printf("Enter the number of rows and collumns of matrix b:");
scanf("%d %d",&br,&bc);
printf("enter the elements of the matrix A");
for (i=0;i<ar;i++){
for (j=0;j<ac;j++){
scanf("%d",&a[i][j]);
}
}
printf("enter the elements of the matrix B");
for (i=0;i<br;i++){
for (j=0;j<bc;j++){
scanf("%d",&b[i][j]);
}
}
for(i=0;i<ar;i++){
for(j=0;j<ac;j++){
c[i][j]=a[i][j]-b[i][j];
}
}

for (i=0;i<ar;i++){
for (j=0;j<ac;j++){
printf("%d ",c[i][j]);
}
printf("\n");
}


return 0;
}

