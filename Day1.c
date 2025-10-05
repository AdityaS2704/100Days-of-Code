#include <stdio.h>
//Q1 (User Inputs, Operations & Output) :
int main () {
    // declaring variables and input from the users.
    int a,b,sum;
    printf("Enter the two number: ");
    scanf("%d %d",&a,&b);
    sum = a+b;
    printf("The sum of the number is %d\n",sum); 
    
    //Q2 Wap to input two numbers and display their sum, difference, product, quotient and quotient.\
    //declaring variables for the second question and taking input from the user.
    int num1, num2 , sum1, diff, prod;
    float quotient;
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);
    //performing operations
    sum1 = num1 + num2;
    diff = num1 - num2;
    prod = num1 * num2;

    //checking for division by zero before calculating quotient.
    if(num2 != 0) {
        quotient = (float)num1/num2;
        printf("Quotient: %.2f\n", quotient);}
    else {
        printf("Error: Division by zero is not allowed.\n");
    }
    //displaying results
    printf("Sum: %d\n", sum1);
    printf("Difference: %d\n", diff);
    printf("Product: %d\n", prod);
    return 0;
}