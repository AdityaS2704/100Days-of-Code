//Q40 Write a program to find the 1’s complement of a binary number and print it.
#include <stdio.h>
int main() {
    int binary, temp;
    int remainder, onesComplement = 0, place = 1;

    printf("Enter a binary number: ");
    scanf("%lld", &binary);
    temp = binary;

    // Calculate 1's complement
    while (temp != 0) {
        remainder = temp % 10; // Get the last digit
        if (remainder == 0) {
            onesComplement += 1 * place; // Change 0 to 1
        }
        // If the digit is 1, it remains 1 in the 1's complement
        place *= 10; // Move to the next place value
        temp /= 10; // Remove the last digit from the original number
    }

    printf("The 1's complement of %lld is: %d\n", binary, onesComplement);
    return 0;
}