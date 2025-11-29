#include<stdio.h>
#include<conio.h>
void main(){
    int num,sum = 0,pro = 1,d_num,digit;
    printf("enter any number \n");
    scanf("%d",&num);
    d_num = num;
    while (num > 0)
    {
        digit = num % 10;
        sum = sum + digit;
        pro = pro * digit;
        num = num / 10;
    }
    printf("\n\n---- sum of digit of %d is %d ---- \n",d_num,sum);
    printf("---- product of digit of %d is %d ----\n\n",d_num,pro);
}