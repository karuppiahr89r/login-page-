#include<stdio.h>
int main()
{
    char a= 'karuppiah';
    int  b = 9941410053,a1,b1;
    printf("enter the username:");
    scanf("%d",&a1);
    printf("enter the password:");
    scanf("%d",&b1);
    if(a1==a && b1==b)
    {
        printf("login successful");
    }
    else
    {
        printf("login failed");
    }
    return 0;
}
