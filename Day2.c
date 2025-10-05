#include <stdio.h>
//Q3 Wap to calculate the area and perimeter of a rectangle given its length and breadth.
int main () {
    //declaring variables.
    int l,b,area,perimeter;
    l = 5; //length of rectangle
    b = 10; //breadth of rectangle
    area = l * b; //calculating area
    perimeter = 2 * (l + b); //calculating perimeter
    //displaying results
    printf("The area of the rectangle is : %d\n",area);
    printf("The perimeter of the rectangle is : %d\n",perimeter);

    //Q4 Write a program to calculate the area and circumference of a circle given its radius.
    int r,ar,circumference;
    r = 7; //radius of circle
    ar = 3.14 * r * r; //calculating area
    circumference = 2 * 3.14 * r; //calculating circumference
    //displaying results
    printf("The area of the circle is : %d\n",ar);
    printf("The circumference of the circle is : %d\n",circumference);

    
    return 0;
} 