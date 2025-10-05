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
}else if 
} else {
    printf("Membership Cancelled.\n");
}
return 0;
}