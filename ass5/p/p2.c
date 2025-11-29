#include<stdio.h>
void main(){
    char ch = 'A';
    for (int i =1; i <= 5; i++)
    {
        for (int J = 0; J < i; J++)
        {
            printf(" %c",ch);

        }
        ch++;
        printf("\n");
    }
    
}