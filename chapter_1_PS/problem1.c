// C program to claculate area of rectangle.

//  using hard coded inputs

// #include <stdio.h>
// int main()
// {
//     int l = 5;
//     int b = 10;
//     int area = l * b;
//     printf("Area of rectangle is whole length is %d and breadth is %d = %d  ", l, b, area);
// }

// Using user given input

#include <stdio.h>
int main()
{
    int l;
    int b;
    printf("Enter the value of length and breadth \n");
    scanf("%d,%d", &l, &b);
    int area = l * b;
    printf("Area = %d", area);
}