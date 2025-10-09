/*Q48 Write a program to print the following pattern:
1
12
123
1234
12345
*/
#include <stdio.h>
int main() {
    int n;
    printf("Enter the number of rows: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) { // Loop for each row
        for (int j = 1; j <= i; j++) { // Loop to print numbers in each row
            printf("%d", j);
        }
        printf("\n"); // Move to the next line after each row
    }

    return 0;
}