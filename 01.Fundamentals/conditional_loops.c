/*
=========================================================
             C PROGRAMMING - LOOPS
=========================================================

Topics Covered:
1. for loop
2. while loop
3. do-while loop
4. Nested loops
5. break statement
6. continue statement
7. Loop-based patterns
8. Common loop applications

=========================================================
*/

#include <stdio.h>

int main()
{
    // --------------------------------------------------
    // 1. FOR LOOP
    // --------------------------------------------------
    // A for loop is used when we generally know how many times we want to execute a block of code.

    printf("\n1. FOR LOOP\n");

    for (int i = 1; i <= 5; i++)
    {
        printf("%d ", i);
    }
    printf("\n");


    // --------------------------------------------------
    // 2. WHILE LOOP
    // --------------------------------------------------
    // A while loop checks the condition BEFORE executing the loop body.
    // It is useful when the number of iterations is unknown.

    printf("\n2. WHILE LOOP\n");

    int count = 1;

    while (count <= 5)
    {
        printf("%d ", count);
        count++;  // Increment to avoid an infinite loop
    }
    printf("\n");


    // --------------------------------------------------
    // 3. DO-WHILE LOOP
    // --------------------------------------------------
    // A do-while loop executes its body AT LEAST ONCE.
    // The condition is checked AFTER execution.

    printf("\n3. DO-WHILE LOOP\n");

    int number = 1;

    do
    {
        printf("%d ", number);
        number++;
    }
    while (number <= 5);

    printf("\n");


    // --------------------------------------------------
    // 4. NESTED LOOPS
    // --------------------------------------------------
    // A loop inside another loop is called a nested loop.
    // The inner loop completes all its iterations for every single iteration of the outer loop.

    printf("\n4. NESTED LOOPS\n");

    for (int i = 1; i <= 3; i++)
    {
        for (int j = 1; j <= 3; j++)
        {
            printf("* ");
        }
        printf("\n");
    }


    // --------------------------------------------------
    // 5. BREAK STATEMENT
    // --------------------------------------------------
    // break immediately terminates the nearest loop.

    printf("\n5. BREAK STATEMENT\n");

    for (int i = 1; i <= 10; i++)
    {
        if (i == 6)
        {
            break;
        }

        printf("%d ", i);
    }
    printf("\n");


    // --------------------------------------------------
    // 6. CONTINUE STATEMENT
    // --------------------------------------------------
    // continue skips the current iteration and moves
    // to the next iteration of the loop.

    printf("\n6. CONTINUE STATEMENT\n");

    for (int i = 1; i <= 10; i++)
    {
        if (i == 5)
        {
            continue;
        }

        printf("%d ", i);
    }
    printf("\n");


    // --------------------------------------------------
    // 7. SUM OF FIRST N NATURAL NUMBERS
    // --------------------------------------------------
    // This demonstrates how loops can perform calculations.

    printf("\n7. SUM OF NATURAL NUMBERS\n");

    int n = 10;
    int sum = 0;

    for (int i = 1; i <= n; i++)
    {
        sum += i;
    }

    printf("Sum of first %d natural numbers = %d\n", n, sum);


    // --------------------------------------------------
    // 8. MULTIPLICATION TABLE
    // --------------------------------------------------
    // A practical application of the for loop.

    printf("\n8. MULTIPLICATION TABLE\n");

    int table = 5;

    for (int i = 1; i <= 10; i++)
    {
        printf("%d x %d = %d\n", table, i, table * i);
    }


    // --------------------------------------------------
    // 9. FACTORIAL OF A NUMBER
    // --------------------------------------------------
    // Factorial of n = n * (n-1) * ... * 1
    // Example: 5! = 120

    printf("\n9. FACTORIAL\n");

    int fact_num = 5;
    int factorial = 1;

    for (int i = 1; i <= fact_num; i++)
    {
        factorial *= i;
    }

    printf("Factorial of %d = %d\n", fact_num, factorial);


    // --------------------------------------------------
    // 10. REVERSE A NUMBER
    // --------------------------------------------------
    // We extract the last digit using % 10.
    // We remove the last digit using / 10.

    printf("\n10. REVERSE A NUMBER\n");

    int original = 1234;
    int reversed = 0;
    int temp = original;

    while (temp > 0)
    {
        int digit = temp % 10;
        reversed = reversed * 10 + digit;
        temp = temp / 10;
    }

    printf("Original number = %d\n", original);
    printf("Reversed number = %d\n", reversed);


    // --------------------------------------------------
    // 11. STAR PATTERN
    // --------------------------------------------------
    // Nested loops are commonly used to generate patterns.

    printf("\n11. STAR PATTERN\n");

    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }


    // --------------------------------------------------
    // END OF PROGRAM
    // --------------------------------------------------

    printf("\nProgram completed successfully!\n");

    return 0;
}
