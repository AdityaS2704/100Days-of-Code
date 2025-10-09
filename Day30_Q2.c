//Q60 Count positive, negative, and zero elements in an array.
#include <stdio.h>
int main() {
    int n;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n]; // Declare an array of size n

    // Read elements into the array
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int positiveCount = 0, negativeCount = 0, zeroCount = 0;

    // Count positive, negative, and zero elements
    for (int i = 0; i < n; i++) {
        if (arr[i] > 0) {
            positiveCount++;
        } else if (arr[i] < 0) {
            negativeCount++;
        } else {
            zeroCount++;
        }
    }

    // Print the counts
    printf("The number of positive elements is: %d\n", positiveCount);
    printf("The number of negative elements is: %d\n", negativeCount);
    printf("The number of zero elements is: %d\n", zeroCount);

    return 0;
}