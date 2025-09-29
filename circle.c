#include <stdio.h>
int main()
{
    float radius, side, length, width,area, perimeter;
    // Circle
    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);
    area = 3.14 * radius * radius;
    perimeter = 2 * 3.14 * radius;
    printf("Area of the circle: %.2f\n", area);
    printf("Perimeter of the circle: %.2f\n", perimeter);
    // Square
    printf("Enter the side length of the square: ");
    scanf("%f", &side);
    area = side * side;
    perimeter = 4 * side;
    printf("Area of the square: %.2f\n", area);
    // rectangle
    printf("Enter the length of the rectangle: ");
    scanf("%f", &length);
    printf("Enter the width of the rectangle: ");
    scanf("%f", &width);
    area = length * width;
    perimeter = 2 * (length + width);
    printf("Area of the rectangle: %.2f\n", area);
    printf("Perimeter of the rectangle: %.2f\n", perimeter);
    return 0;
}