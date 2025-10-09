#include <stdio.h>
int main() {
      // Q26 Write a program to print numbers from 1 to n.
int n;
printf("Enter a positive integer: ");
scanf("%d", &n);
printf("Numbers from 1 to %d are:\n", n);
for (int i = 1; i <= n; i++) {
    printf("%d\n", i);
}
return 0;
}
