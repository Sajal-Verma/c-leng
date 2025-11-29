#include<stdio.h> 
void main(){
  int a[10] = {65,46,8,2,15,87,45,38,50,10} ,i ,num;
  printf("enter a number");
  scanf("%d",&num);
  for(i = 0;i<10;i++){
    if(a[i] == num){
      printf("The Given Number is in the list : %d",num);
      break;
    }
    else{
      printf("The Given Number is not in the list : %d", num);
    }
  }
}