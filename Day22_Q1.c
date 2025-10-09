//Q43 Write a program to check if a number is a strong number.
#include <stdio.h>
int main() {
    int num, sum = 0, temp;
    printf("Enter a positive integer: ");
    scanf("%d", &num);
    temp = num;
    while (temp != 0) {
        int digit = temp % 10;
        sum += factorial(digit);
        temp /= 10;
    }
    if (sum == num) {
        printf("%d is a strong number.\n", num);
    } else {
        printf("%d is not a strong number.\n", num);
    }
    return 0;
}