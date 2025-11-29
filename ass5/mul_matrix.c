#include<stdio.h>
void main(){
  int a[10][10],b[10][10],d[10][10],i,j,k,r,c;
  printf("enter the number of row ");
  scanf("%d",&r);
  printf("enter the number of colum ");
  scanf("%d",&c);
  printf("enter a matrix\n\n");
  for(i=0;i<r;i++){
    for(j=0;j<c;j++){
      scanf("%d",&a[i][j]);
    }
  }
  printf("enter another matrix\n\n");
  for(i=0;i<r;i++){
    for(j=0;j<c;j++){
      scanf("%d",&b[i][j]);
    }
  }
  for(i=0;i<r;i++){
    for(j=0;j<c;j++){
      d[i][j] = 0;
      for ( k = 0; k < c; k++){
        d[i][j]+=a[i][k]*b[k][j];
      }
    }
  }
  printf("\nmulti of matrix \n");
  for(i=0;i<r;i++){
    printf("| ");
    for(j=0;j<c;j++){
      printf("%d ",d[i][j]);
    }
    printf("|");
    printf("\n");
  }
}