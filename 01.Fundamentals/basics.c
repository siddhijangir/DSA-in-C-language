//This program demonstrates basic concepts in C programming, including variables, output, user input, and constants.
//It declares variables of different data types, prints their values, takes user input, and defines a constant value.
//stdio.h is included for input and output functions.
#include <stdio.h>

//Main function where the program execution begins
int main(void)
{
    // 1. Variable Declaration and Initialization
    int age = 19;
    float height = 170.5f;
    char grade = 'A';
    double percentage = 92.75;

    // 2. Displaying Variable Values
    printf("Age: %d\n", age);
    printf("Height: %.1f\n", height);
    printf("Grade: %c\n", grade);
    printf("Percentage: %.2lf\n", percentage);

    // 3. Taking User Input
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    printf("Entered value: %d\n", number);

    // 4. Constant Declaration
    const float PI = 3.14159f;
    printf("Value of PI: %.2f\n", PI);

    return 0;
}
