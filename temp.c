#include <stdio.h>
int main()
{
    int temperature;
    char c;
    printf("Enter the temperature:");
    scanf("%d", &temperature);
    printf("Is the temperature in Celsius or Fahrenheit? (C/F): ");
    scanf(" %c", &c);
    if (c == 'C' || c == 'c') {
        int fahrenheit = (temperature * 9 / 5) + 32;
        printf("The temperature in Fahrenheit is: %d\n", fahrenheit);
    } else if (c == 'F' || c == 'f') {
        int celsius = (temperature - 32) * 5 / 9;
        printf("The temperature in Celsius is: %d\n", celsius);
    } else {
        printf("Invalid input. Please enter 'C' for Celsius or 'F' for Fahrenheit.\n");
    }
    
    return 0;
}