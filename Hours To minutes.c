#include <stdio.h>
int main()
{
    float hours;
    int minutes;
    printf("Enter duration in hours: ");    
    scanf("%f", &hours);
    minutes = hours * 60;
    printf("Duration in minutes: %d\n", minutes);
    return 0;
}