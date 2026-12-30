#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

bool allocate(int size, char** ppPointer);
int count_string(char* word);

int main(void)
{
    char word[] = "Programming";
    char* pWord1;
    char** ppWord1 = &pWord1;
    int size;

    printf("%s\n", word);

    allocate(4, ppWord1);

    size = count_string(word);
    printf("%d\n", size);

    return(0);
}

bool allocate(int size, char** ppPointer)
{
    *ppPointer = malloc(size * sizeof(char));

    if(*ppPointer == NULL)
    {
        printf("Memory allocation failed :/\n");
        return false;
    }
    else
    {
        printf("Memory allocation successful ! :D\n");
        return true;
    }
}

int count_string(char* word)
{
    int count = 0;

    while(word[count] != '\0')
    {
        count++;
    }

    count++;            // Adding space for terminating character
    return count;
}

/*
Exercise 43.4 — Combining both allocations
Concept 4
Now combine Exercises 43.2 and 43.3.

Requirements:
1. Dynamically allocate an array of two char* elements.
2. Dynamically allocate two separate strings.
3. Store the address of each string in a different array element.
4. Display both strings.
5. Free both strings individually.
6. Free the pointer array.
Goal: Understand that you have three separate allocations and must release all three.
*/