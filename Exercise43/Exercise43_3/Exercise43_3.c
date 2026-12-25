#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

int count_string(char* word);
void allocate(int size, char** ppArray);

int main(void)
{
    char word[] = "Programming";
    char* pArray;
    char** ppArray = &pArray;
    int size;

    printf("%s\n", word);
    
    size = count_string(word);
    printf("Word size counting terminating character : %d\n", size);

    allocate(size, ppArray);
    
    return(0);
}

int count_string(char* word)
{
    int count = 0;

    while(word[count] != '\0')
    {
        count++;
    }
    count++;

    return count;
}

void allocate(int size, char** ppArray)
{
    *ppArray = malloc(size * sizeof(char));

    if(*ppArray == NULL)
    {
        printf("Memory allocation failed :/\n");
    }
    else
    {
        printf("Memory allocation successful :D\n");
    }
}

/*
Exercise 43.3 — One pointer, one dynamic string
Concept 3
Let's now dynamically allocate an individual string and store its address in a pointer.

Requirements:
1. Declare one char*.
2. Allocate enough memory for "Programming", including '\0'.
3. Copy the word into the allocation.
4. Display it.
5. Free the allocation.
Goal: Revisit Exercise 41, but pay attention to the pointer that will eventually occupy an element of our array.
*/