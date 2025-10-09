//Q35 Write a program to print all factors of a given number.
#include <stdio.h>
int main() {
    int num;
    printf("Enter a positive integer: ");
    scanf("%d", &num);
    printf("Factors of %d are:\n", num);
    for (int i = 1; i <= num; i++) {
        if (num % i == 0) { // If i divides num without a remainder, it's a factor
            printf("%d\n", i);
        }
    }
    return 0;
}