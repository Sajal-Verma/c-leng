#include<stdio.h>
void main(){
  int a = 6,*v;
  v = &a; 
  printf("\naddr of variable is %d",v);
  printf("\naddr of variable is %d",*v);
  printf("\naddr of variable is %d", a);
}