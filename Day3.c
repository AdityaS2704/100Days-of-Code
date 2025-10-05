#include <stdio.h>
//Q5 Wap to convert temperature from celsius to fahrenheit.
int main () {
    //declaring variables.
    float F,C;
    printf("Enter temperature in celsius: ");
    scanf("%f",&C);//taking input from user
    //converting celsius to farenheit using formula
    F = C * 9/5 + 32;
    //displaying results
    printf("The temperature in fahrenheit is : %.2f\n",F);

    //Q6 Wap to swap two numbers using a third vriable.
    int a,b,c;
    printf("Enter the value of a and b: ");
    scanf("%d %d",&a, &b);
    //swapping values using a third variables.
    c = a;
    a = b;
    b = c;
    //displaying results
    printf("After swapping the value of a and b: %d %d", a, b);

    return 0;
    
}