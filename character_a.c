// accept character from user and check if it is 'a' or not
#include<stdio.h>
int main()
{
    char ch;
    printf("Enter a character: ");
    scanf("%c", &ch);
    if(ch == 'a' || ch == 'A')
    {
        printf("The character is 'a'\n");
    }
    else
    {
        printf("The character is not 'a'\n");
    }
}