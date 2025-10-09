//Q41 Write a program to swap the first and last digit of a number.
#include <stdio.h>
int main() {
    int num, firstDigit, lastDigit, middlePart, digitsCount = 0, temp;
    printf("Enter a positive integer: ");
    scanf("%d", &num);
    
    temp = num;
    lastDigit = temp % 10; // Get the last digit
    firstDigit = temp; // Initialize firstDigit with the number

    // Count the number of digits and find the first digit
    while (temp >= 10) {
        temp /= 10;
        digitsCount++;
    }
    firstDigit = temp; // Now temp holds the first digit
    digitsCount++; // Including the first digit in the count

    // If there's only one digit, no swap needed
    if (digitsCount == 1) {
        printf("The number has only one digit, no swap needed: %d\n", num);
        return 0;
    }

    // Calculate the middle part of the number
    middlePart = (num / 10) % (int)pow(10, digitsCount - 2);

    // Construct the new number with swapped digits
    int swappedNum = lastDigit * (int)pow(10, digitsCount - 1) + middlePart * 10 + firstDigit;

    printf("The number after swapping the first and last digit is: %d\n", swappedNum);
    return 0;
}