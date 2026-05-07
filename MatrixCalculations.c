#include<stdio.h>
int main(){
//First Matrix
int i,j,r1,r2,c1,c2,a[10][10],s[10][10],k,m[10][10],b[10][10];
printf("Enter The no of rows Of Matrix1\t");
scanf("%d",&r1);
printf("Enter The no of columns of Matrix1\t");
scanf("%d",&c1);
//Second Matrix
printf("Enter The no of rows Of Matrix2");
scanf("%d",&r2);
printf("Enter The no of columns of Matrix2\t");
scanf("%d",&c2);


//first Matrix

printf("Enter the elements of First Matrix\t");
for(i=0;i<r1;i++){
    for(j=0;j<c1;j++){
        scanf("%d",&a[i][j]);
    }

}
//Second Matrix
printf("Enter the elements of Second Matrix\t ");
for(i=0;i<r2;i++){
    for(j=0;j<c2;j++){
        scanf("%d",&b[i][j]);
    }

}
//matrix addition

for(i=0;i<r1;i++){
    for(j=0;j<c1;j++){
        s[i][j]=a[i][j]+b[i][j];
        printf("%d\t", s[i][j]);
    }
}
//Matrix Multiplication
for(i=0;i,i<r1;i++){
    for(j=0;j<c2;j++){
        s[i][j]=0;
        for(k=0;k<c1;k++){
            m[i][j]+=a[i][k]*b[k][j];

        }
    }
}
}