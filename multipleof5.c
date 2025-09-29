#include <stdio.h>
int main()
{
    int a;
    printf("Enter a number: ");
    scanf("%d", &a);
    if (a%5==0)
    {
        printf("%d is a multiple of 5", a);
    }
    else{
        printf("%d is not a multiple of 5", a);
    }
    printf("\nPress Enter to exit...");
    getchar();
    return 0;
}