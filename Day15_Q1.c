// Q29 Write a program to find the factorial of a number.
#include <stdio.h>
int main() {   
    int n;
    int factorial = 1; // Using int to handle large factorials
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Error: Factorial of a negative number doesn't exist.\n");
    } else {
        for (int i = 1; i <= n; i++) {
            factorial *= i; // Multiplying i to the factorial
        }
        printf("The factorial of %d is: %llu\n", n, factorial);
    }
    return 0;
}