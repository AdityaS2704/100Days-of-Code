/*Q46 Write a program to print the following pattern:
*****
*****
*****
*****
*****
*/
#include <stdio.h>
int main() {
    int n = 5; // Number of rows and columns
    for (int i = 0; i < n; i++) { // Loop for each row
        for (int j = 0; j < n; j++) { // Loop for each column in the row
            printf("*"); // Print star
        }
        printf("\n"); // Move to the next line after printing one row
    }
    return 0;
}