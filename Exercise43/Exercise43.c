/*
Exercise 43 — Dynamic Array of Strings
Objective: Manage multiple independent allocations through an array of pointers.

Create a program that lets the user enter multiple strings.

Requirements:
- Start with a capacity of 2 strings.
- Allocate an array of char*.
- Each string must have its own dynamically allocated memory.
- When the array becomes full, double its capacity using realloc().
- Stop when the user enters a designated sentinel.
- Display all stored strings.
- Free every individual string allocation.
- Finally, free the array of pointers.
*/