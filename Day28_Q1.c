//Q55 Write a program to print all the prime numbers from 1 to n.
#include <stdio.h>
int main() {
    int n, i, j, isPrime;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    printf("Prime numbers from 1 to %d are:\n", n);
    for (i = 2; i <= n; i++) { // Loop through each number from 2 to n
        isPrime = 1; // Assume the number is prime
        for (j = 2; j <= i / 2; j++) { // Check divisibility from 2 to i/2
            if (i % j == 0) {
                isPrime = 0; // Not a prime number
                break;
            }
        }
        if (isPrime) {
            printf("%d\n", i); // Print the prime number
        }
    }
    return 0;
}