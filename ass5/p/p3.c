#include<stdio.h>
void main(){
    for (int i =1; i <= 5; i++)
    {
        char ch = 'a';
        for (int J = 0; J <i; J++)
        {
            printf(" %c",ch);
            ch++ ;
        }
        printf("\n");
    }
    
}