#include<stdio.h>
int fac(int);
void main(){
  int num , f ;
  printf("enter a number:-");
  scanf("%d",&num);
  f = fac(num);
  printf("thr factorial of %d is %d \n",num,f);
}
int fac(int num){
  int i , f = 1;
  for(i = num; i>0; i--){
    f = f*i;
  }
  return f;
}