#include <stdio.h>
int main()
{
    int year, age;
    printf("Enter your birth year: ");
    scanf("%d", &year);  
    age = 2025-year;
    printf("Your age is: %d\n", age);
     // pause so console doesn't close immediately
    printf("Press Enter to exit...");
    getchar(); // consume newline left by scanf
    getchar(); // wait for user to press Enter
    return 0;
}