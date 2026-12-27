#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

int count_string(char* word);
bool allocate(int size, char** ppArray);
void string_copy(char* word1, char* word2);

int main(void)
{
    char word[] = "Programming";
    char* pArray;
    char** ppArray = &pArray;
    int size;

    printf("%s\n", word);
    
    size = count_string(word);
    printf("Word size counting terminating character : %d\n", size);

    if(allocate(size, ppArray))
    {
        string_copy(word, *ppArray);
        
        printf("Allocated and copied word : %s\n", *ppArray);

        free(*ppArray);
        *ppArray = NULL;
    }
    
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

bool allocate(int size, char** ppArray)
{
    *ppArray = malloc(size * sizeof(char));

    if(*ppArray == NULL)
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

Improvement challenge :

Modify allocate() so that it returns a bool:
- Return true if allocation succeeds.
- Return false if allocation fails.
- In main(), only call string_copy() and display the allocated string if allocation succeeds.
*/