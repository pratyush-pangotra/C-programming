#include <stdio.h>
int main()
{
    int year, age;
    printf("Enter your birth year: ");
    scanf("%d", &year);
    age = 2025-year;
    printf("Your age is: %d\n", age);
    return 0;
}