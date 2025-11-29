#include<stdio.h>
void main(){
    int p;
    for (int i =1; i <= 5; i++)
    {
        p = i;
        for (int k = 0; k < 5-i; k++)
        {
            printf(" ");
        }
        char ch = 'a';
        for (int j = 0; j < p*2-1; j++)
        {
            printf("%c",ch);
        }
        printf("\n");
    }
}