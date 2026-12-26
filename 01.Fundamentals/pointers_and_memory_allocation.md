# Pointers and Dynamic Memory Allocation in C

# PART 1: POINTERS IN C

## 1. What is a Pointer?

A pointer is a variable that stores the **memory address of another variable**.

Normally, when we declare a variable, it stores a value.

```c
int num = 10;
```

Here:
- `num` is the variable name.
- `10` is the value stored in the variable.
- The variable occupies some space in the computer's memory.
- That memory location has an address.

A pointer allows us to access that memory location using its address.

### Understanding with an example

```c
#include <stdio.h>

int main()
{
    int num = 10;

    int *ptr = &num;

    printf("Value of num: %d\n", num);
    printf("Address of num: %p\n", (void *)&num);
    printf("Value stored in ptr: %p\n", (void *)ptr);
    printf("Value pointed to by ptr: %d\n", *ptr);

    return 0;
}
```

Suppose the variable `num` is stored at memory address `1000`.

Conceptually, memory looks like this:

| Variable | Value | Address |
|---|---:|---:|
| `num` | 10 | 1000 |
| `ptr` | 1000 | 2000 |

Here:
- `num` stores `10`.
- `ptr` stores the address `1000`.
- `ptr` itself is also a variable and has its own address.

*Note: These addresses are imaginary examples. Actual addresses are assigned by the system.*

---

## 2. Understanding the Two Important Pointer Operators

C provides two important operators for working with pointers.

### A. Address-of operator (`&`)

The `&` operator gives us the memory address of a variable.

```c
int num = 10;

printf("%p", (void *)&num);
```

`&num` means: Give me the address where `num` is stored.

### B. Dereferencing operator (`*`)

The `*` operator allows us to access the value stored at the address held by a pointer.

```c
int num = 10;

int *ptr = &num;

printf("%d", *ptr);
```

Output:

```text
10
```

`*ptr` means: Go to the memory address stored in `ptr` and access the value there.

### Difference between `ptr` and `*ptr`

| Expression | Meaning |
|---|---|
| `ptr` | Address stored in the pointer |
| `&ptr` | Address of the pointer variable itself |
| `*ptr` | Value at the address stored in the pointer |

Remember:

- `&` obtains an address.
- `*` dereferences a pointer.
- In a declaration such as `int *ptr`, `*` indicates that `ptr` is a pointer to an integer.

---

## 3. How to Declare and Initialize a Pointer

Syntax:

```c
data_type *pointer_name;
```

Examples:

```c
int *ptr;
float *fptr;
char *cptr;
```

The data type tells the compiler what kind of value the pointer is expected to point to.

### Initializing a pointer

```c
int num = 25;

int *ptr = &num;
```

This creates a pointer that stores the address of `num`.

It is good practice to initialize pointers before using them.

If a pointer does not currently point to a valid object, you can initialize it to `NULL`.

```c
int *ptr = NULL;
```

Never dereference an uninitialized pointer or a NULL pointer.

---

## 4. Modifying a Variable Using a Pointer

One important feature of pointers is that they allow us to modify the original variable through its address.

```c
#include <stdio.h>

int main()
{
    int num = 10;

    int *ptr = &num;

    *ptr = 50;

    printf("%d", num);

    return 0;
}
```

Output:

```text
50
```

Why?

1. `ptr` stores the address of `num`.
2. `*ptr` accesses the value at that address.
3. Assigning `50` to `*ptr` changes the value of `num` itself.

This is useful when we want functions to modify variables belonging to the calling function.

---

## 5. Pointers and Functions

Normally, C passes arguments to functions by value. This means a function receives a copy of the original value.

Pointers allow us to pass an address instead, so a function can modify the original variable.

### Example: Modifying a value through a function

```c
#include <stdio.h>

void changeValue(int *ptr)
{
    *ptr = 100;
}

int main()
{
    int num = 10;

    changeValue(&num);

    printf("%d", num);

    return 0;
}
```

Output:

```text
100
```

Explanation:

1. `&num` passes the address of `num`.
2. The function receives that address through `ptr`.
3. `*ptr = 100` modifies the original variable.
4. Therefore, `num` becomes `100`.

**Important:** C still passes the pointer itself by value. The function receives a copy of the address, but that copied address allows it to access the same original object.

---

## 6. Pointers and Arrays

Pointers and arrays are closely related in C.

Consider:

```c
int arr[5] = {10, 20, 30, 40, 50};
```

In most expressions, the array name `arr` is converted into a pointer to its first element.

Therefore:

```c
arr
```

is converted to the address of:

```c
arr[0]
```

We can use a pointer to access array elements.

```c
#include <stdio.h>

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};

    int *ptr = arr;

    for (int i = 0; i < 5; i++)
    {
        printf("%d\n", *(ptr + i));
    }

    return 0;
}
```

Output:

```text
10
20
30
40
50
```

### Pointer arithmetic

When we add 1 to an integer pointer, it moves to the next integer element, not necessarily just one byte forward.

For example:

```c
int arr[] = {10, 20, 30};

int *ptr = arr;

printf("%d", *ptr);       // 10
printf("%d", *(ptr + 1)); // 20
printf("%d", *(ptr + 2)); // 30
```

The compiler automatically accounts for the size of the data type.

For an array:

```c
arr[i] == *(arr + i)
```

This is why array indexing and pointer arithmetic are closely connected.

**Important:** An array is not itself a pointer. An array is a separate object containing its elements. Its name is converted to a pointer to the first element in most expressions, but arrays and pointers are not interchangeable in every situation.

---

## 7. Pointer to Pointer

A pointer to pointer is a pointer that stores the address of another pointer.

Syntax:

```c
int **ptr;
```

Example:

```c
#include <stdio.h>

int main()
{
    int num = 10;

    int *ptr = &num;

    int **pptr = &ptr;

    printf("%d\n", num);
    printf("%d\n", *ptr);
    printf("%d\n", **pptr);

    return 0;
}
```

Output:

```text
10
10
10
```

Understanding:

- `num` stores `10`.
- `ptr` stores the address of `num`.
- `pptr` stores the address of `ptr`.
- `*ptr` accesses `num`.
- `**pptr` accesses `num` through both pointer levels.

---

# PART 2: MEMORY ALLOCATION IN C

## 8. Understanding Memory Allocation

Memory allocation means reserving space in a computer's memory for a program to store data.

Whenever we declare a variable, the program needs memory to store it.

For example:

```c
int num = 10;
float marks = 85.5;
char grade = 'A';
```

Memory is reserved for these variables.

However, sometimes we do not know how much memory we will need until the program is running.

For example:
- We want to store marks for a number of students entered by the user.
- We want to create a list whose size can grow.
- We want to build a linked list where nodes are created when needed.

This is where **dynamic memory allocation** becomes useful.

---

## 9. Stack Memory and Heap Memory

In a typical C program, two important memory areas are the stack and the heap.

### A. Stack Memory

The stack is commonly used for:
- Local variables.
- Function parameters.
- Function call information.

Example:

```c
void display()
{
    int num = 10;
}
```

`num` is a local variable. Its lifetime ends when the function returns.

### B. Heap Memory

The heap is used for dynamically allocated memory.

We request memory from the heap using functions such as:
- `malloc()`
- `calloc()`
- `realloc()`

We release dynamically allocated memory using:

- `free()`

### Difference between Stack and Heap

| Stack | Heap |
|---|---|
| Commonly stores local variables and function call information | Used for dynamic memory allocation |
| Automatically managed as functions are called and return | Allocated memory must be released explicitly |
| Lifetime is generally tied to the relevant scope or function call | Can remain allocated until explicitly freed |
| Typically fast to allocate | Allocation has additional management overhead |

Note: These are the usual implementation concepts. Exact memory organization and allocation behavior depend on the system and compiler.

---

## 10. Why Do We Need Pointers for Dynamic Memory Allocation?

This is a very important concept.

Suppose we want to allocate memory for 5 integers while the program is running.

We use `malloc()` to request memory.

But how will we access the memory that was allocated?

We need its starting address.

This is why we use a pointer.

Example:

```c
int *ptr = malloc(5 * sizeof(int));
```

Let's understand this:

- `malloc()` requests a block of memory.
- `5 * sizeof(int)` specifies how many bytes are needed.
- `malloc()` returns the address of the allocated memory.
- `ptr` stores that address.
- We use `ptr` to access the allocated memory.

**The connection is simple: Dynamic memory allocation gives us memory, and pointers allow us to access that memory.**

---

## 11. The Four Main Dynamic Memory Allocation Functions

C provides four important functions for dynamic memory allocation.

They are declared in:

```c
#include <stdlib.h>
```

### A. malloc()

`malloc()` stands for memory allocation.

It allocates a block of memory of the requested size.

Syntax:

```c
pointer = malloc(size_in_bytes);
```

Example:

```c
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;

    ptr = malloc(5 * sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    for (int i = 0; i < 5; i++)
    {
        ptr[i] = (i + 1) * 10;
    }

    for (int i = 0; i < 5; i++)
    {
        printf("%d ", ptr[i]);
    }

    free(ptr);

    return 0;
}
```

Output:

```text
10 20 30 40 50
```

Important points:

- `malloc()` allocates the requested number of bytes.
- It does not initialize the allocated memory.
- The memory contains indeterminate values until you initialize it.
- It returns `NULL` if the allocation fails.
- Always check the returned pointer before using it.
- Release the allocated memory using `free()` when it is no longer needed.

### B. calloc()

`calloc()` stands for contiguous allocation.

It allocates memory for multiple elements and initializes all allocated bytes to zero.

Syntax:

```c
pointer = calloc(number_of_elements, size_of_each_element);
```

Example:

```c
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;

    ptr = calloc(5, sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    for (int i = 0; i < 5; i++)
    {
        printf("%d ", ptr[i]);
    }

    free(ptr);

    return 0;
}
```

Output:

```text
0 0 0 0 0
```

Important points:

- `calloc()` allocates memory for multiple elements.
- It initializes all allocated bytes to zero.
- It returns `NULL` if allocation fails.
- The allocated memory must still be released using `free()`.

### malloc() vs calloc()

| malloc() | calloc() |
|---|---|
| Takes one argument | Takes two arguments |
| Specifies total number of bytes | Specifies number of elements and size of each |
| Does not initialize memory | Initializes all allocated bytes to zero |
| `malloc(5 * sizeof(int))` | `calloc(5, sizeof(int))` |

Remember: `calloc()` sets the bytes to zero. For ordinary integer arrays, this gives zero-valued elements.

### C. realloc()

`realloc()` is used to change the size of an already allocated memory block.

Suppose we initially allocate memory for 3 integers, but later need space for 5 integers.

We can use `realloc()`.

Syntax:

```c
new_pointer = realloc(old_pointer, new_size);
```

Example:

```c
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr = malloc(3 * sizeof(int));

    if (ptr == NULL)
    {
        return 1;
    }

    ptr[0] = 10;
    ptr[1] = 20;
    ptr[2] = 30;

    int *temp = realloc(ptr, 5 * sizeof(int));

    if (temp == NULL)
    {
        free(ptr);
        return 1;
    }

    ptr = temp;

    ptr[3] = 40;
    ptr[4] = 50;

    for (int i = 0; i < 5; i++)
    {
        printf("%d ", ptr[i]);
    }

    free(ptr);

    return 0;
}
```

Output:

```text
10 20 30 40 50
```

Important points:

- `realloc()` changes the size of an allocated memory block.
- It may move the block to a different memory location.
- Existing data is preserved up to the smaller of the old and new sizes.
- Newly added memory is not initialized.
- If it fails for a nonzero requested size, the original allocation remains valid.

**Why use a temporary pointer?**

Avoid writing:

```c
ptr = realloc(ptr, new_size);
```

If `realloc()` fails, it returns `NULL`. Assigning that directly to `ptr` would lose the original address and could cause a memory leak.

Using a temporary pointer prevents this.

### D. free()

`free()` releases memory that was dynamically allocated.

Syntax:

```c
free(pointer);
```

Example:

```c
int *ptr = malloc(5 * sizeof(int));

if (ptr != NULL)
{
    free(ptr);
    ptr = NULL;
}
```

Important points:

- `free()` releases dynamically allocated memory.
- It does not delete the pointer variable itself.
- After freeing memory, do not access that memory through the pointer.
- Setting the pointer to `NULL` after freeing it helps prevent accidental reuse through that pointer.

---

## 12. Difference Between malloc(), calloc(), realloc() and free()

| Function | Purpose |
|---|---|
| `malloc()` | Allocates a block of memory |
| `calloc()` | Allocates memory for multiple elements and zeroes all bytes |
| `realloc()` | Changes the size of an existing allocated block |
| `free()` | Releases dynamically allocated memory |

---

# PART 3: IMPORTANT MEMORY CONCEPTS

## 13. Memory Leak

A memory leak happens when dynamically allocated memory is no longer needed but is not released, and the program loses track of the allocation.

Example:

```c
int *ptr = malloc(5 * sizeof(int));

ptr = NULL;
```

Here, the allocated memory is still reserved, but we have lost its address.

We can no longer release that allocation through `ptr`.

Correct approach:

```c
int *ptr = malloc(5 * sizeof(int));

if (ptr != NULL)
{
    free(ptr);
    ptr = NULL;
}
```

Memory leaks can cause a program to consume more and more memory over time.

---

## 14. Dangling Pointer

A dangling pointer is a pointer that refers to memory that is no longer valid for access.

Example:

```c
int *ptr = malloc(sizeof(int));

if (ptr != NULL)
{
    *ptr = 10;

    free(ptr);

    ptr = NULL;
}
```

After `free(ptr)`, the memory is released. Setting `ptr` to `NULL` prevents us from accidentally using the old address through that pointer.

---

## 15. Wild Pointer

A wild pointer is an uninitialized pointer that contains an indeterminate address.

Example:

```c
int *ptr;

*ptr = 10;  // Dangerous!
```

We do not know what address `ptr` contains.

This can lead to undefined behavior.

Correct approach:

```c
int *ptr = NULL;
```

Initialize pointers before using them.

---

## 16. Why Is Dynamic Memory Allocation Important in DSA?

Dynamic memory allocation is essential for many data structures.

Consider an ordinary array:

```c
int arr[5];
```

Its size is fixed when the array is created.

But what if we need to add more elements later?

Dynamic memory allocation gives us more flexibility.

It is especially useful for:

1. **Linked Lists:** Nodes are created dynamically as needed.
2. **Trees:** New nodes can be allocated whenever a new element is inserted.
3. **Graphs:** Vertices and adjacency structures can be created dynamically.
4. **Dynamic Arrays:** Memory can be resized when more capacity is required.

For example, a linked list node can be created using:

```c
struct Node
{
    int data;
    struct Node *next;
};

struct Node *newNode = malloc(sizeof(struct Node));
```

Here:
- `struct Node` defines the structure of a node.
- `malloc()` allocates enough memory for one node.
- `newNode` stores the address of the allocated memory.
- `next` can store the address of another node.

This is how pointers and dynamic memory allocation work together to build data structures.

---

# PART 4: QUICK REVISION

## Important Terms

| Term | Meaning |
|---|---|
| Pointer | Variable that stores a memory address |
| Address (`&`) | Memory location of a variable |
| Dereferencing (`*`) | Accessing the value at an address |
| NULL pointer | Pointer that does not point to a valid object |
| Stack | Memory area commonly used for local variables and function calls |
| Heap | Memory area used for dynamic allocation |
| malloc | Allocates memory without initializing it |
| calloc | Allocates memory and zeroes all allocated bytes |
| realloc | Changes the size of allocated memory |
| free | Releases dynamically allocated memory |
| Memory leak | Allocated memory is not properly released |
| Dangling pointer | Pointer referring to memory that is no longer valid |

## Key Things to Remember

1. A pointer stores an address, not the actual value of the variable it points to.
2. `&` obtains an address.
3. `*` dereferences a pointer.
4. Pointers allow functions to modify original variables.
5. Array names are converted to pointers to their first elements in most expressions.
6. Dynamic memory allocation is used when memory requirements are determined at runtime.
7. Pointers store the addresses of dynamically allocated memory.
8. Always check whether memory allocation succeeded.
9. Always release dynamically allocated memory when it is no longer needed.
10. Never access memory after it has been freed.

---

## Practice Questions

Try answering these without looking at the notes.

1. What is a pointer, and why do we use it?
2. What is the difference between `ptr`, `*ptr`, and `&ptr`?
3. How can a pointer modify the value of a variable?
4. Why are pointers used in dynamic memory allocation?
5. What is the difference between stack and heap memory?
6. Explain `malloc()` and `calloc()` with examples.
7. What is the difference between `malloc()` and `realloc()`?
8. What is a memory leak?
9. What is a dangling pointer?
10. Why are pointers important in linked lists?
