#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char word1[] = "Hello";
    char word2[] = "World !";

    printf("%s %s\n", word1, word2);

    return(0);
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