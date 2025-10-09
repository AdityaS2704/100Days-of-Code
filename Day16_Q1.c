//Q31 Write a program to take a number as input and print its equivalent binary representation.
#include <stdio.h>
int main() {    
    int n;
    int binary[32]; // Array to store binary digits
    int index = 0;  // Index for the binary array

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Error: Please enter a positive integer.\n");
        return 1;
    }

    // Convert to binary
    if (n == 0) {
        binary[index++] = 0; // Handle the case for 0 explicitly
    } else {
        while (n > 0) {
            binary[index++] = n % 2; // Store the remainder (0 or 1)
            n /= 2;                  // Divide n by 2
        }
    }

    // Print binary representation in reverse order
    printf("Binary representation: ");
    for (int i = index - 1; i >= 0; i--) {
        printf("%d", binary[i]);
    }
    printf("\n");

    return 0;
}