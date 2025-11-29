#include<stdio.h>
#include<conio.h>
void main(){
    float s1,s2,s3,s4,s5,t,p;
    printf("<---Enter marks of student--->\n");
    printf("Enter marks out of 100\n ");
    scanf("%f%f%f%f%f",&s1,&s2,&s3,&s4,&s5);
    t=s1+s2+s3+s4+s5;
    printf("total = %f\n",t);
    p=t*100/500;
    printf("persent = %f %%\n",p);
    if (s1>=33 && s2>=33 && s3>=33 && s4>=33 && s5>=33)
    {
        printf("<---pass--->\n");
        if (p>60)
        {
            printf("frist division\n");
        }
        else if (p>=40 && p<=60)
        {
            printf("second division\n");
        }
        else
        {
            printf("thrid division\n");
        }
    }
    else
    {
        printf("<---fail--->\n");
    }
    getch();
}