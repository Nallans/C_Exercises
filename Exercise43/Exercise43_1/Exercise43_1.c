#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char word1[] = "Hello";
    char word2[] = "World";
    char* pointers[2];

    printf("%s\n", word1);
    printf("%s\n", word2);

    pointers[0] = word1;
    pointers[1] = word2;

    printf("%s\n", pointers[0]);
    printf("%s\n", pointers[1]);

    printf("%c\n", pointers[0][0]);
    printf("%c\n", pointers[1][0]);

    return(0);
}

/*
Exercise 43.1 — Understanding an array of pointers
Concept 1
Start with two ordinary local character arrays:
- word1 containing "Hello"
- word2 containing "World"
Create an ordinary, fixed-size array of two char* pointers.

Requirements:
1. Make the first pointer point to word1.
2. Make the second pointer point to word2.
3. Display both strings using the pointer array.
4. Display the first character of each string using pointer indexing.
Goal: Understand what an array of pointers actually stores.
*/