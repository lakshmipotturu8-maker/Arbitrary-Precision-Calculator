# Arbitrary Precision Calculator (APC)

## Overview

The Arbitrary Precision Calculator is a command-line application developed using C. It performs arithmetic operations on large numbers that cannot be handled easily by normal C data types.

I used a Doubly Linked List to store and process large numbers. This project helped me understand linked list operations and memory management in C.

## Features

- Performs addition of large numbers.
- Performs subtraction of large numbers.
- Performs multiplication of large numbers.
- Handles numbers beyond standard C data type limits.
- Accepts input through command-line arguments.

## Technologies Used

- C Programming
- Data Structures
- Doubly Linked Lists
- Pointers
- Dynamic Memory Allocation
- File Handling
- Command-Line Arguments

## Project Structure

```text
APC/
│
├── main.c
├── apc.h
├── insert.c
├── addition.c
├── subtraction.c
├── multiplication.c
└── README.md
```

## Compilation

Compile the source files using GCC:

```bash
gcc *.c -o apc
```

## Execution

Run the program by passing two numbers and an operator:

```bash
./apc 12345 + 67890
```

## Sample Output

```text
Result: 80235
```

## Learning Outcomes

- Learned how to use Doubly Linked Lists to store large numbers.
- Understood how to perform arithmetic operations using linked lists.
- Improved my knowledge of pointers and dynamic memory allocation.
- Practiced handling command-line arguments in C.
- Improved my problem-solving and debugging skills.

## Author

Lakshmi Potturu
ECE Graduate | C Programming | Embedded Systems | Data Structures

⭐ Thank you for visiting my project!
