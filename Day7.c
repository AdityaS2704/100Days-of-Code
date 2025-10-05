#include <stdio.h>
int main() {
    //Q13 Write a program to input a year and check whether it is a leap year or not using conditional statements.
    //declairng variables and taking input from user
    int year;
    printf("Enter a year: ");
    scanf("%d",&year);
    //checking whether the year is a leap year or not and printing the result
    if((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        printf("%d is a leap year\n",year);
    } else {
        printf("%d is not a leap year\n",year);
    }

    //Q14 Write a program to input a character and check whether it is a vowel or consonant using if–else.
    //declairng variables and taking input from user
    char ch;
    printf("Enter a character: ");
    scanf(" %c",&ch);
    //checking whether the character is a vowel or consonant and printing the result
    if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
       ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
        printf("%c is a vowel\n",ch);
    } else {
        printf("%c is a consonant\n",ch);
    }
    return 0;
}