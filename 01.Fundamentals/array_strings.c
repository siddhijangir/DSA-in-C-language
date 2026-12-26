/* 
=========================================================
             C PROGRAMMING - ARRAYS & STRINGS
=========================================================

TOPICS COVERED:

PART A: ARRAYS
1. Array declaration and initialization
2. Accessing array elements
3. Array traversal
4. Taking array input
5. Sum and average of elements
6. Finding largest and smallest elements
7. Linear search
8. Reversing an array
9. Two-dimensional arrays (matrices)
10. Matrix addition

PART B: STRINGS
11. String declaration and initialization
12. Reading and printing strings
13. String length
14. String copying
15. String comparison
16. String concatenation
17. Reversing a string
18. Counting vowels and consonants
19. Checking palindrome strings

IMPORTANT:
- Array indexing starts from 0.
- C strings are character arrays ending with '\0'.
- Always ensure arrays have sufficient capacity.

=========================================================
*/

#include <stdio.h>
#include <string.h>

int main()
{
    // ==================================================
    //                  PART A: ARRAYS
    // ==================================================


    // --------------------------------------------------
    // 1. ARRAY DECLARATION AND INITIALIZATION
    // --------------------------------------------------
    // An array stores multiple elements of the SAME data type
    // in contiguous memory locations.
    //
    // Syntax:
    // data_type array_name[size];
    //
    // Array indices start from 0.

    printf("\n1. ARRAY DECLARATION AND INITIALIZATION\n");

    int marks[5] = {85, 90, 78, 92, 88};

    printf("First element: %d\n", marks[0]);
    printf("Third element: %d\n", marks[2]);


    // --------------------------------------------------
    // 2. ARRAY TRAVERSAL
    // --------------------------------------------------
    // Traversal means visiting each element of an array.
    // A loop is commonly used for this purpose.

    printf("\n2. ARRAY TRAVERSAL\n");

    for (int i = 0; i < 5; i++)
    {
        printf("%d ", marks[i]);
    }
    printf("\n");


    // --------------------------------------------------
    // 3. TAKING ARRAY INPUT
    // --------------------------------------------------
    // We use a loop to read multiple values from the user.

    printf("\n3. ARRAY INPUT\n");

    int numbers[5];

    printf("Enter 5 numbers:\n");

    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &numbers[i]);
    }

    printf("Entered numbers: ");

    for (int i = 0; i < 5; i++)
    {
        printf("%d ", numbers[i]);
    }
    printf("\n");


    // --------------------------------------------------
    // 4. SUM AND AVERAGE OF ARRAY ELEMENTS
    // --------------------------------------------------
    // We traverse the array and add every element.
    // Average = Sum / Number of elements.

    printf("\n4. SUM AND AVERAGE\n");

    int sum = 0;

    for (int i = 0; i < 5; i++)
    {
        sum += numbers[i];
    }

    float average = (float)sum / 5;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);


    // --------------------------------------------------
    // 5. FINDING LARGEST AND SMALLEST ELEMENT
    // --------------------------------------------------
    // Initially assume the first element is both
    // the largest and smallest.
    // Compare every remaining element.

    printf("\n5. LARGEST AND SMALLEST ELEMENT\n");

    int largest = numbers[0];
    int smallest = numbers[0];

    for (int i = 1; i < 5; i++)
    {
        if (numbers[i] > largest)
        {
            largest = numbers[i];
        }

        if (numbers[i] < smallest)
        {
            smallest = numbers[i];
        }
    }

    printf("Largest = %d\n", largest);
    printf("Smallest = %d\n", smallest);


    // --------------------------------------------------
    // 6. LINEAR SEARCH
    // --------------------------------------------------
    // Linear search checks elements one by one.
    // It returns the index when the target is found.
    // If the target is absent, index remains -1.
    //
    // Time Complexity: O(n)

    printf("\n6. LINEAR SEARCH\n");

    int target = 90;
    int foundIndex = -1;

    for (int i = 0; i < 5; i++)
    {
        if (marks[i] == target)
        {
            foundIndex = i;
            break;
        }
    }

    if (foundIndex != -1)
    {
        printf("%d found at index %d\n", target, foundIndex);
    }
    else
    {
        printf("Element not found.\n");
    }


    // --------------------------------------------------
    // 7. REVERSING AN ARRAY
    // --------------------------------------------------
    // Swap the first element with the last,
    // second with second-last, and so on.
    //
    // We use a temporary variable for swapping.

    printf("\n7. REVERSING AN ARRAY\n");

    int arr[] = {10, 20, 30, 40, 50};
    int size = 5;

    for (int i = 0; i < size / 2; i++)
    {
        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }

    printf("Reversed array: ");

    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");


    // --------------------------------------------------
    // 8. TWO-DIMENSIONAL ARRAYS (MATRICES)
    // --------------------------------------------------
    // A 2D array stores elements in rows and columns.
    //
    // Syntax:
    // data_type array_name[rows][columns];
    //
    // Access elements using arr[row][column].

    printf("\n8. TWO-DIMENSIONAL ARRAY\n");

    int matrix[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }


    // --------------------------------------------------
    // 9. MATRIX ADDITION
    // --------------------------------------------------
    // Two matrices can be added if they have
    // the same number of rows and columns.

    printf("\n9. MATRIX ADDITION\n");

    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};
    int C[2][2];

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    printf("Resultant matrix:\n");

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }


    // ==================================================
    //                  PART B: STRINGS
    // ==================================================


    // --------------------------------------------------
    // 10. STRING DECLARATION AND INITIALIZATION
    // --------------------------------------------------
    // A string in C is an array of characters.
    // Every valid C string ends with the null character '\0'.
    //
    // Example:
    // "HELLO" occupies 6 character positions:
    // H E L L O \0

    printf("\n10. STRING DECLARATION\n");

    char name[] = "Siddhi";

    printf("Name: %s\n", name);


    // --------------------------------------------------
    // 11. READING AND PRINTING STRINGS
    // --------------------------------------------------
    // fgets() can read a string containing spaces.
    // scanf("%s") stops reading at whitespace.
    //
    // fgets() also reads the newline if there is room.
    // We remove it using strcspn().

    printf("\n11. STRING INPUT\n");

    char fullName[50];

    printf("Enter your full name: ");

    fgets(fullName, sizeof(fullName), stdin);

    fullName[strcspn(fullName, "\n")] = '\0';

    printf("Your name is: %s\n", fullName);


    // --------------------------------------------------
    // 12. STRING LENGTH
    // --------------------------------------------------
    // strlen() returns the number of characters
    // before the null character.
    // It does not count '\0'.

    printf("\n12. STRING LENGTH\n");

    char word[] = "Programming";

    printf("String: %s\n", word);
    printf("Length: %zu\n", strlen(word));


    // --------------------------------------------------
    // 13. STRING COPYING
    // --------------------------------------------------
    // strcpy(destination, source) copies a string.
    // The destination must have enough space.

    printf("\n13. STRING COPYING\n");

    char source[] = "Hello World";
    char destination[50];

    strcpy(destination, source);

    printf("Copied string: %s\n", destination);


    // --------------------------------------------------
    // 14. STRING COMPARISON
    // --------------------------------------------------
    // strcmp() compares two strings character by character.
    //
    // Returns:
    // 0  -> Strings are equal.
    // <0 -> First string is lexicographically smaller.
    // >0 -> First string is lexicographically greater.

    printf("\n14. STRING COMPARISON\n");

    char str1[] = "apple";
    char str2[] = "apple";

    if (strcmp(str1, str2) == 0)
    {
        printf("Strings are equal.\n");
    }
    else
    {
        printf("Strings are different.\n");
    }


    // --------------------------------------------------
    // 15. STRING CONCATENATION
    // --------------------------------------------------
    // strcat(destination, source) appends one string
    // to the end of another string.
    // Destination must have enough capacity.

    printf("\n15. STRING CONCATENATION\n");

    char first[50] = "Hello ";
    char second[] = "World";

    strcat(first, second);

    printf("Combined string: %s\n", first);


    // --------------------------------------------------
    // 16. REVERSING A STRING
    // --------------------------------------------------
    // Swap characters from both ends.
    // Move towards the centre of the string.

    printf("\n16. REVERSING A STRING\n");

    char text[] = "HELLO";
    int length = strlen(text);

    for (int i = 0; i < length / 2; i++)
    {
        char temp = text[i];
        text[i] = text[length - 1 - i];
        text[length - 1 - i] = temp;
    }

    printf("Reversed string: %s\n", text);


    // --------------------------------------------------
    // 17. COUNTING VOWELS AND CONSONANTS
    // --------------------------------------------------
    // Traverse each character.
    // Check whether it is an alphabet.
    // If it is, check whether it is a vowel.
    //
    // This example handles English alphabet characters.

    printf("\n17. VOWELS AND CONSONANTS\n");

    char sentence[] = "Hello World";

    int vowels = 0;
    int consonants = 0;

    for (int i = 0; sentence[i] != '\0'; i++)
    {
        char ch = sentence[i];

        // Convert uppercase letters to lowercase.
        if (ch >= 'A' && ch <= 'Z')
        {
            ch = ch + ('a' - 'A');
        }

        if (ch >= 'a' && ch <= 'z')
        {
            if (ch == 'a' || ch == 'e' || ch == 'i' ||
                ch == 'o' || ch == 'u')
            {
                vowels++;
            }
            else
            {
                consonants++;
            }
        }
    }

    printf("Vowels = %d\n", vowels);
    printf("Consonants = %d\n", consonants);


    // --------------------------------------------------
    // 18. PALINDROME STRING
    // --------------------------------------------------
    // A palindrome reads the same forward and backward.
    // Example: MADAM, LEVEL, RADAR.
    //
    // Compare characters from both ends.

    printf("\n18. PALINDROME CHECK\n");

    char palindrome[] = "MADAM";
    int len = strlen(palindrome);
    int isPalindrome = 1;

    for (int i = 0; i < len / 2; i++)
    {
        if (palindrome[i] != palindrome[len - 1 - i])
        {
            isPalindrome = 0;
            break;
        }
    }

    if (isPalindrome)
    {
        printf("%s is a palindrome.\n", palindrome);
    }
    else
    {
        printf("%s is not a palindrome.\n", palindrome);
    }


    // --------------------------------------------------
    // END OF PROGRAM
    // --------------------------------------------------

    printf("\nArrays and Strings program completed!\n");

    return 0;
}
