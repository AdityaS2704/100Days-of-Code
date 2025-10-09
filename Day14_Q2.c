//Q28 Write a program to print the product of even numbers from 1 to n.
#include <stdio.h>
int main() {
    int n;
    int product = 1; // Using unsigned long long to handle large products
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    for (int i = 2; i <= n; i += 2) { // Looping through even numbers only
        product *= i;
    }
    printf("The product of even numbers from 1 to %d is: %llu\n", n, product);
    return 0;
}