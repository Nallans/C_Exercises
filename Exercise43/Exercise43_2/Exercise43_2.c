#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

bool allocate(int size, char** ppPointer);

int main(void)
{
    char word1[] = "Hello";
    char word2[] = "World !";
    char* pArray;
    char** ppArray = &pArray;
    int size = 2;

    printf("%s %s\n", word1, word2);

    if(allocate(size, ppArray))
    {
        *(ppArray + 0) = &word1[0];
        *(ppArray + 1) = &word2[1];

        printf( "%p\n"
                "%p\n",
                *(ppArray + 0), *(ppArray + 1));
        printf( "%s\n"
                "%s\n",
                *(ppArray + 0), *(ppArray + 1));
    }
    else
    {
        return(1);
    }
}

bool allocate(int size, char** ppPointer)
{
    bool is_allocated = false;

    for(int i = 0; i < size; i++)
    {
        *(ppPointer + i) = malloc(sizeof(char*));

        if(*ppPointer == NULL)
        {
            printf("Memory allocation failed :/\n");
        }
        else
        {
            printf("Memory allocation successful :D\n");
            is_allocated = true;
        }
    }
        return is_allocated;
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