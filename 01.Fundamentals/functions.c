/*
=========================================================
                 C PROGRAMMING - FUNCTIONS
=========================================================

Topics Covered:
1. Function declaration (prototype)
2. Function definition
3. Function calling
4. Parameters and arguments
5. Return values
6. Void functions
7. Call by value
8. Scope of variables
9. Recursion
10. Practical function-based programs

Key Concept:
Functions divide a large program into smaller,
reusable and manageable blocks of code.

=========================================================
*/


// --------------------------------------------------
// 1. FUNCTION DECLARATION (PROTOTYPE)
// --------------------------------------------------
// A function prototype tells the compiler:
// - Function name
// - Return type
// - Number and types of parameters
//
// It allows us to define the function after main().

#include <stdio.h>

int add(int a, int b);
void greet(void);
int square(int number);
void changeValue(int x);
int factorial(int n);


// --------------------------------------------------
// 2. MAIN FUNCTION
// --------------------------------------------------
// Program execution begins from main().

int main()
{
    // --------------------------------------------------
    // 3. FUNCTION CALLING
    // --------------------------------------------------
    // Calling a function transfers control to that function.
    // After execution, control returns to the calling function.

    printf("\n1. BASIC FUNCTION CALL\n");

    greet();


    // --------------------------------------------------
    // 4. PARAMETERS AND ARGUMENTS
    // --------------------------------------------------
    // Parameters are variables declared in the function.
    // Arguments are actual values passed during function call.

    printf("\n2. PARAMETERS AND ARGUMENTS\n");

    int result = add(10, 20);

    printf("Sum = %d\n", result);


    // --------------------------------------------------
    // 5. RETURN VALUES
    // --------------------------------------------------
    // A return statement sends a value back to the caller.
    // The returned value must match the function's return type.

    printf("\n3. RETURN VALUES\n");

    int answer = square(5);

    printf("Square = %d\n", answer);


    // --------------------------------------------------
    // 6. VOID FUNCTIONS
    // --------------------------------------------------
    // void means the function does not return a value.
    // A void function can still accept parameters.

    printf("\n4. VOID FUNCTION\n");

    greet();


    // --------------------------------------------------
    // 7. CALL BY VALUE
    // --------------------------------------------------
    // C passes arguments by value.
    // The function receives a copy of the original variable.
    // Changes to the copy do not affect the original variable.

    printf("\n5. CALL BY VALUE\n");

    int number = 50;

    printf("Before function call: %d\n", number);

    changeValue(number);

    printf("After function call: %d\n", number);


    // --------------------------------------------------
    // 8. VARIABLE SCOPE
    // --------------------------------------------------
    // Local variables are declared inside a function/block.
    // They can only be accessed within their scope.
    //
    // Global variables are declared outside all functions.
    // They can be accessed by functions declared after them.
    //
    // This example demonstrates a local variable.

    printf("\n6. VARIABLE SCOPE\n");

    int localNumber = 100;

    printf("Local variable inside main = %d\n", localNumber);


    // --------------------------------------------------
    // 9. RECURSION
    // --------------------------------------------------
    // Recursion occurs when a function calls itself.
    //
    // Every recursive function needs:
    // 1. Base case - stops recursion.
    // 2. Recursive case - calls the function again.
    //
    // Without a proper base case, recursion may continue
    // indefinitely until the program runs out of stack space.

    printf("\n7. RECURSION\n");

    int n = 5;

    printf("Factorial of %d = %d\n", n, factorial(n));


    // --------------------------------------------------
    // END OF PROGRAM
    // --------------------------------------------------

    printf("\nProgram completed successfully!\n");

    return 0;
}


// --------------------------------------------------
// FUNCTION DEFINITIONS
// --------------------------------------------------


// Function 1: Greet
// Return type: void
// Parameters: None
// Purpose: Displays a greeting message.

void greet(void)
{
    printf("Hello! Welcome to C functions.\n");
}


// Function 2: Add
// Return type: int
// Parameters: Two integers
// Purpose: Returns the sum of two numbers.

int add(int a, int b)
{
    return a + b;
}


// Function 3: Square
// Return type: int
// Parameter: One integer
// Purpose: Returns the square of a number.

int square(int number)
{
    return number * number;
}


// Function 4: Change Value
// Return type: void
// Parameter: One integer
// Purpose: Demonstrates call by value.

void changeValue(int x)
{
    x = 500;

    printf("Inside function: %d\n", x);
}


// Function 5: Factorial
// Return type: int
// Parameter: One integer
// Purpose: Calculates factorial using recursion.

int factorial(int n)
{
    // Base case: factorial of 0 and 1 is 1.
    if (n <= 1)
    {
        return 1;
    }

    // Recursive case: n * factorial of (n-1).
    return n * factorial(n - 1);
}
