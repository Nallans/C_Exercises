#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>

int count_word(char* word);
bool allocate(int size, char** ppString);
void string_copy(char* word1, char* word2);

int main(void)
{
    char string[30];
    char* pString;
    char* pList;
    char** ppString = &pString;
    char** ppList = &pList;
    int word_size, list_size = 2;

    allocate(list_size, ppList);
    printf("Write a string : ");
    scanf(" %29s", string);
    printf("Your string is : \"%s\"\n", string);
    word_size = count_word(string);
    printf("Word size : %d letters\n", word_size);
    allocate(word_size, ppString);
    string_copy(string, *ppString);
    printf("The newly allocated and copied string is \"%s\"\n", *ppString);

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

int count_word(char* word)
{
    int count = 0;

    while(word[count] != '\0')
    {
        count++;
    }

    return count + 1; // Adding space for terminating character
}

void string_copy(char* word1, char* word2)
{
    int count = 0; 

    while(word1[count] != '\0')
    {
        word2[count] = word1[count];
        count++;
    }
    
    word2[count] = '\0';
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