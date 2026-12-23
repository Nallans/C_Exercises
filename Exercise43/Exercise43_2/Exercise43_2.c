#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

bool allocate(int size, char** ppPointer);

int main(void)
{
    char word1[] = "Hello";
    char word2[] = "World !";
    int size = 2;
    char* pArray[size];
    char** ppArray = &pArray[0];

    printf("%s ", word1);
    printf("%s\n", word2);

    allocate(size, ppArray);

    *(ppArray + 0) = word1;
    *(ppArray + 1) = word2;

    printf("%s ", *(ppArray + 0));
    printf("%s\n", *(ppArray + 1));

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

/*
Exercise 43.2 — Dynamically allocating the pointer array
Concept 2
Now repeat the previous exercise, but dynamically allocate the pointer array.

Requirements:
1. Allocate space for two char* elements using malloc.
2. Make the first element point to word1.
3. Make the second element point to word2.
4. Display both strings.
5. Free the dynamically allocated pointer array.
Important: word1 and word2 are still ordinary local arrays. Do not free them.

Goal: Understand that the array itself can be dynamically allocated independently of the strings it points to.
*/