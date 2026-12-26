
#include <stdio.h>
#include <stdlib.h>

int main()
{
    // 1. Basic pointer declaration and initialization
    // A pointer stores the memory address of a variable.

    int num = 10;
    int *ptr = &num;

    printf("1. BASIC POINTERS\n");
    printf("Value of num: %d\n", num);
    printf("Address of num: %p\n", (void *)&num);
    printf("Address stored in ptr: %p\n", (void *)ptr);
    printf("Value using pointer: %d\n", *ptr);


    // 2. Modifying a variable using a pointer
    // Dereferencing allows us to change the original value.

    printf("\n2. MODIFYING VALUE USING POINTER\n");

    *ptr = 50;

    printf("Updated value of num: %d\n", num);


    // 3. Pointer arithmetic
    // Adding 1 moves the pointer to the next array element.

    printf("\n3. POINTER ARITHMETIC\n");

    int arr[] = {10, 20, 30, 40, 50};
    int *p = arr;

    for (int i = 0; i < 5; i++)
    {
        printf("%d ", *(p + i));
    }
    printf("\n");


    // 4. Pointer to pointer
    // A pointer to pointer stores the address of another pointer.

    printf("\n4. POINTER TO POINTER\n");

    int value = 100;
    int *p1 = &value;
    int **p2 = &p1;

    printf("Value: %d\n", value);
    printf("Using pointer: %d\n", *p1);
    printf("Using pointer to pointer: %d\n", **p2);


    // 5. Pointers and functions
    // Passing an address allows a function to modify
    // the original variable.

    printf("\n5. POINTERS AND FUNCTIONS\n");

    int x = 20;

    printf("Before function call: %d\n", x);

    modifyValue(&x);

    printf("After function call: %d\n", x);


    // 6. Dynamic memory allocation using malloc
    // malloc allocates memory during program execution.

    printf("\n6. DYNAMIC MEMORY ALLOCATION\n");

    int *dynamicArray = malloc(3 * sizeof(int));

    if (dynamicArray == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    dynamicArray[0] = 10;
    dynamicArray[1] = 20;
    dynamicArray[2] = 30;

    for (int i = 0; i < 3; i++)
    {
        printf("%d ", dynamicArray[i]);
    }
    printf("\n");


    // 7. Freeing dynamically allocated memory
    // free releases the allocated memory.

    free(dynamicArray);
    dynamicArray = NULL;

    printf("\nMemory released successfully!\n");

    return 0;
}


// Function to modify a variable using its address.

void modifyValue(int *ptr)
{
    *ptr = 200;
}
