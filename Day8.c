#include <stdio.h>
int main() {
    //Q15 Write a program to input a character and check whether it is an uppercase alphabet, lowercase alphabet, digit, or special character.
    //defining variables and taking input from user
    char ch;
    printf("Enter a character: ");
    scanf("%s", &ch);
    //checking conditions
    if(ch>='A' && ch<='Z'){
        printf("The character is an uppercase alphabet.");
    }
    else if(ch>='a' && ch<='z'){
        printf("The character is a lowercase alphabet.");
    }
    else if(ch>='0' && ch<='9'){
        printf("The character is a digit.");
    }
    else{
        printf("The character is a special character.");
    }

    //Q16 Write a program to input three numbers and find the largest among them using if–else.
    //defining variables and taking input from user
    int n1,n2,n3;
    printf("\nEnter three numbers: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    //checking conditions
    if(n1>=n2 && n1>=n3){
        printf("The largest number is: %d", n1);
    }
    else if(n2>=n1 && n2>=n3){
        printf("The largest number is: %d", n2);
    }
    else{
        printf("The largest number is: %d", n3);
    }

    return 0;
    
}