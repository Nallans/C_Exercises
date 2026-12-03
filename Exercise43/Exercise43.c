#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>

bool allocate(int size, char** ppString);

int main(void)
{
    char string[30];
    /* char* pString;
    char** ppString = &pString;
    int word_size; */

    printf("Write a string : ");
    scanf(" %s", string);
    printf("Your string is : \"%s\"\n", string);
    //allocate(size, ppString);

    return(0);
}

bool allocate(int size, char** ppString)
{
    *ppString = malloc(size * sizeof(char));

    if(*ppString == NULL)
    {
        printf("Memory allocation failed :/\n");
        return false;
    }
    else
    {
        printf("Memory allocation successful :D\n");
        return true;
    }
}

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