#include <stdio.h>
int main () {
    //Q7 Wap to swap two numbers without using a third variable.
    int a,b;
    //declaring variables and taking input from user
    printf("Enter the value of a and b: ");
    scanf("%d %d",&a, &b);
    printf("%d %d\n", a, b);
    //swapping values without using a third variable and displaying results
    printf("%d %d\n", b, a);

    //Q8 Wap to find and dispaly the sum of first n natural numbers.
    //declaring variables and taking input from use
    int sum;
    printf("Enter n number of natural numbers: ");
    scanf("%d\n",&sum);
    //calculating sum using formula
    sum = sum *(sum+1)/2;
    //displaying results
    printf("The sum of the first n natural numbers is: %d\n",sum);

    return 0;
}