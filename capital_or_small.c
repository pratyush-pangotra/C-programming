#include<stdio.h>
int main()
{
    char ch;
    printf("enter a character: ");
    scanf("%c", &ch);
    if(ch >= 'A' && ch <= 'Z')
    {
        printf("The character is uppercase\n");
    }
    else if(ch >= 'a' && ch <= 'z')
    {
        printf("The character is lowercase\n");
    }
    else
    {
        printf("The character is neither uppercase nor lowercase\n");
    }   
}