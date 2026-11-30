//  Calculate the area of a circle and modify the same program to calculate the volume of a cylinder given it's radius and height .

// Calculate the area of a circle.

#include <stdio.h>

int main()
{
    int r;

    // Take radius as input
    printf("Enter the value of the radius: ");
    scanf("%d", &r);

    // 22.0 is a double constant.
    // Using 22.0 instead of 22 ensures floating-point division.
    // Otherwise, 22 / 7 would produce 3 because of integer division.

    float Area = (22.0 / 7) * r * r;

    // %f is used to print floating-point values.
    // .2 displays only 2 digits after the decimal point.
    printf("Area = %.2f\n", Area);

    return 0; // 0 indicates successful program execution.
}
