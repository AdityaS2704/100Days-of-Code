#include <stdio.h>
int main() {
    //Q11 Write a program to input an integer and check whether it is even or odd using if–else.
    //declairng variables and taking input from user
    int a;
    printf("Enter an integer: ");
    scanf("%d",&a);
    //checking whether the number is even or odd and printing the result
    if(a % 2 == 0) {
        printf("%d is even\n",a);
    } else {
        printf("%d is odd\n",a);
    }

    //Q12 Write a program to input an integer and check whether it is positive, negative or zero using nested if–else.
    //declairng variables and taking input from user
    int b;
    printf("Enter an integer: ");
    scanf("%d",&b);
    //checking whether the number is positive, negative or zero and printing the result
    if(b > 0) {
        printf("%d is positive\n",b);
    }else if(b < 0) {
        printf("%d is negative\n",b);
    } else {
        printf("The number is zero\n");
    }


    return 0;
}