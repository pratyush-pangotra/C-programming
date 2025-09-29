#include<stdio.h>
int main()
{
    int a =10, b =2;
    printf("a+=b = %d", a+=b);
    printf("\na-=b = %d", a-=b);
    printf("\na*=b = %d", a*=b);
    printf("\na/=b = %d", a/=b);
    printf("\na%%=b = %d", a%=b);
    return 0;  
}