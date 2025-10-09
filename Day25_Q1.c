/*Q49 Write a program to print the following pattern:
5
45
345
2345
12345*/
#include <stdio.h>
int main() {
    int n = 5; // Number of rows

    for (int i = 1; i <= n; i++) { // Loop for each row
        for (int j = n - i + 1; j <= n; j++) { // Loop to print numbers in each row
            printf("%d", j);
        }
        printf("\n"); // Move to the next line after each row
    }

    return 0;
}