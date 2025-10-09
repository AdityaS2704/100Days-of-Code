//Q37 Write a program to find the LCM of two numbers.
#include <stdio.h>
int main() {
    int num1, num2, max, lcm;
    printf("Enter two positive integers: ");
    scanf("%d %d", &num1, &num2);

    // The maximum number between num1 and num2 is stored in max
    max = (num1 > num2) ? num1 : num2;

    // Loop to find the LCM
    for (int i = max; ; i++) {
        if (i % num1 == 0 && i % num2 == 0) {
            lcm = i; // Found the LCM
            break;
        }
    }

    printf("The LCM of %d and %d is: %d\n", num1, num2, lcm);
    return 0;
}