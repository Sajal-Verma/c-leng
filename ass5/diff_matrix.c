#include<stdio.h>
void main(){
  int a[10][10],b[10][10],i,j,r,c;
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
      a[i][j]-=b[i][j];    
    }
  }
  printf("\nDiffrence of matrix \n");
  for(i=0;i<r;i++){
    printf("| ");
    for(j=0;j<c;j++){
      printf("%d ",a[i][j]);
    }
    printf("|");
    printf("\n");
  }
}