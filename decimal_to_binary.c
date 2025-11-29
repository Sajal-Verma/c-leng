#include<stdio.h>
#include<conio.h>
void main(){
    int dec,bi = 0,digit,dec1;
    printf("Enter any number ");
    scanf("%d",&dec);
    dec1 = dec;
    while (dec > 0)
    {
        digit = dec % 2;
        bi = bi * 10 + digit;
        dec = dec / 2;
    }
    printf("binary of %d is %d",dec1,bi);
    getch();
}