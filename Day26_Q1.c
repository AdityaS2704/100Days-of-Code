/*Q51 Write a program to print the following pattern:
    5
   45
  345
 2345
12345
*/
#include <stdio.h>
int main() {
    int n = 5; // Number of rows

    for (int i = 1; i <= n; i++) { // Loop for each row
        // Print leading spaces
        for (int j = 1; j <= n - i; j++) {
            printf(" ");
        }
        // Print numbers in descending order
        for (int k = n - i + 1; k <= n; k++) {
            printf("%d", k);
        }
        printf("\n"); // Move to the next line after each row
    }

    return 0;
}