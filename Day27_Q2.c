/*Q54 Write a program to print the following pattern:

   *
  ***
 *****
*******
 *****
  ***
   *
*/
#include <stdio.h>
int main() {
    int n = 4; // Number of rows for the upper half of the pattern

    // Print the upper half of the pattern
    for (int i = 1; i <= n; i++) { // Loop for each row
        for (int j = i; j < n; j++) { // Print leading spaces
            printf(" ");
        }
        for (int k = 1; k <= (2 * i - 1); k++) { // Print stars in each row
            printf("*");
        }
        printf("\n"); // Move to the next line after each row
    }

    // Print the lower half of the pattern
    for (int i = n - 1; i >= 1; i--) { // Loop for each row in reverse order
        for (int j = n; j > i; j--) { // Print leading spaces
            printf(" ");
        }
        for (int k = 1; k <= (2 * i - 1); k++) { // Print stars in each row
            printf("*");
        }
        printf("\n"); // Move to the next line after each row
    }

    return 0;
}