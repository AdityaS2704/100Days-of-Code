#include <stdio.h>
int main() {
      /* Q23 Write a program to calculate library fine based on late days as follows: 
First 5 days late: ₹2/day 
Next 5 days late: ₹4/day 
Next 20 days days late: ₹6/day 
More than 30 days: Membership Cancelled.*/
//defining variables and taking input from the user 
int days;
int fine;
printf("Enter the number of days the book is late: ");
scanf("%d",&days);
//calculating fine based on the number of late fine
if (days <= 5) {
    fine = days * 2;
    printf("The fine is: ₹%d\n", fine);
}else if (5 < days && days <= 10) {
    fine = (5 * 2) + ((days - 5) * 4);
    printf("The fine is: ₹%d\n", fine);
}else if (10 < days && days <= 30) {
    fine = (5 * 2) + (5 * 4) + ((days - 10) * 6);
    printf("The fine is: ₹%d\n", fine);
} else {
    printf("Membership Cancelled.\n");
}

//Q24 Write a program to input an integer and check whether it is positive, negative or zero using nested if–else.
int a;
printf("Enter an integer: ");
scanf("%d", &a);
if (a > 0) {
    printf("The number is positive.\n");
} else if (a < 0) {
    printf("The number is negative.\n");
} else {
    printf("The number is zero.\n");
}


return 0;
}