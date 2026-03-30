#include <stdio.h>
#define max 50
int main(){
int a[max][max], b[max][max];
int ar,ac,br,bc;
int i,j,k;
int sum=0;
printf("enter the row and collumn number of matrix a:");
scanf("%d %d",&ar,&ac);
printf("enter the elements of the matrix A");
for (i=0;i<ar;i++){
for (j=0;j<ac;j++){
scanf("%d",&a[i][j]);
}
}





for (i=0;i<ar;i++){

for (j=0;j<ac;j++){
b[j][i]=a[i][j];
}
}


printf("original matrix\n");
for (i=0;i<ar;i++){
for (j=0;j<ac;j++){
printf("%d ",a[i][j]);
}
printf("\n");
}

printf("transpose matrix\n");
for (i=0;i<ac;i++){
for (j=0;j<ar;j++){
printf("%d ",b[i][j]);
}
printf("\n");
}


return 0;
}

