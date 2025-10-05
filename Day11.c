#include <stdio.h>
int main() {
    // Q21 Write a program to display the month name and number of days using switch-case for a given month number.
    int month;
    printf("Enter a month number (1-12): ");
    scanf("%d", &month);
    switch (month) {
        case 1 :
        printf("January, 31 days\n");
        break;
        case 2 :
        printf("February, 28 or 29 days\n");    
        break;
        case 3 :
        printf("March, 31 days\n");
        break;
        case 4 :
        printf("April, 30 days\n");
        break;
        case 5 :
        printf("May, 31 days\n");
        break;
        case 6 :
        printf("June, 30 days\n");
        break;
        case 7 :
        printf("July, 31 days\n");
        break;
        case 8 :
        printf("August, 31 days\n");
        break;
        case 9 :
        printf("September, 30 days\n");
        break;
        case 10 :
        printf("October, 31 days\n");
        break;
        case 11 :
        printf("November, 30 days\n");
        break;
        case 12 :
        printf("December, 31 days\n");
        break;
        default:
        printf("Invalid input! Please enter a number between 1 and 12.\n");
    }

    //Q22 write a program to find profit or loss percentage given cost price and selling price.
    float cp, sp, profit, loss;
    printf("Enter the cost price: ");
    scanf("%f", &cp);
    printf("Enter the selling price: ");
    scanf("%f", &sp);
    if (sp > cp) {
        profit = sp - cp;
        printf("You made a profit of %.2f\n", profit);
        printf("Profit percentage: %.2f%%\n", (profit / cp) * 100);
    } else if (cp > sp) {
        loss = cp - sp;
        printf("You incurred a loss of %.2f\n", loss);
        printf("Loss percentage: %.2f%%\n", (loss / cp) * 100);
    } else {
        printf("No profit, no loss.\n");
    } 

}
    