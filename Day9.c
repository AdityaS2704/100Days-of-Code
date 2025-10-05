#include <stdio.h>
#include <math.h>
int main() {
    //Q17 Write a program to find the roots of a quadratic equation and categorize them.
float a,b,c,root1,root2,realPart,imgPart,discriminant;
printf("Enter coefficients a, b and c: ");
scanf("%f %f %f", &a, &b, &c);
discriminant = b*b - 4*a*c;
if (discriminant > 0) {
    root1 = (-b + sqrt(discriminant)) / (2*a);
    root2 = (-b - sqrt(discriminant)) / (2*a);
    printf("Roots are real and different.\n");
    printf("Root 1 = %.2f\n", root1);
    printf("Root 2 = %.2f\n", root2);
} else if (discriminant == 0) {
    root1 = root2 = -b / (2*a);
    printf("Roots are real and the same.\n");
    printf("Root 1 = Root 2 = %.2f\n", root1);
} else {
    realPart = -b / (2*a);
    imgPart = sqrt(-discriminant) / (2*a);
    printf("Roots are complex and different.\n");
    printf("Root 1 = %.2f + %.2fi\n", realPart, imgPart);
    printf("Root 2 = %.2f - %.2fi\n", realPart, imgPart);
}

/*Q18 Write a program that accepts a percentage (0-100) and assigns a grade based on the following criteria: 
90-100 Grade A 
80-89: Grade B 
70-79: Grade C 
60-69: Grade D 
below 60: Grade F.*/
int p;
printf("Enter percentage: ");
scanf("%d", &p);
if (p >= 90 && p <= 100) {
    printf("Grade A\n");
} else if (p >= 80 && p < 90) {
    printf("Grade B\n");
} else if (p >= 70 && p < 80) {
    printf("Grade C\n");
} else if (p >= 60 && p < 70) {
    printf("Grade D\n");
} else if (p < 60 && p >= 0) {
    printf("Grade F\n");
} else {   
    printf("Invalid percentage\n");
}

    return 0;
}