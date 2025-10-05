#include <stdio.h>
#include <math.h>
int main() {
    //Q9 Write a program to calculate simple and compound interest for given principal, rate, and time.
    //defining variables and taking input from user
    float p,r,t,A;
    float si,ci;
    printf("Enter the principal, rate and time: ");
    scanf("%f %f %f",&p,&r,&t);
    //calculating simple interest
    si = (p*r*t)/100;
    //calculating compound interest
    A = p * pow((1 + r/100), t);
    ci = A - p;
    //printing the results
    printf("Simple Interest: %2.f\n",si);
    printf("Compound Interest: %2.f\n",ci);

    //Q10 Write a program to input time in seconds and convert it to hours:minutes:seconds format.
    //declairng variables and taking input from user

    return 0;
}