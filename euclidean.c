#include <stdio.h>
#include <math.h>
int main()
{
    float s1,y1,s2,y2;
    // Input coordinates of the first point
    printf("Enter the coordinates of the first point (s1 y1): ");
    scanf("%f %f", &s1, &y1);
    // Input coordinates of the second point
    printf("Enter the coordinates of the second point (s2 y2): ");
    scanf("%f %f", &s2, &y2);
    // Calculate the Euclidean distance
    float distance = sqrt((s2 - s1) * (s2 - s1) + (y2 - y1) * (y2 - y1));
    // Output
    printf("The Euclidean distance between the points (%.2f, %.2f) and (%.2f, %.2f) is: %.2f\n", s1, y1, s2, y2, distance);
    return 0;
}