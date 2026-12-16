#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

bool allocate(int size, char** ppPointer);

int main(void)
{
    char word1[] = "Hello";
    char word2[] = "World !";
    // char* pWord1 = &word1;
    // char* pWord2 = &word2;
    char* pArray;
    char** ppArray = &pArray;
    int size = 2;

    printf("%s ", word1);
    printf("%s\n", word2);

    allocate(size, ppArray);
    printf("Address of pArray 0 : %p\n", *(ppArray + 0));
    printf("Address of pArray 1 : %p\n", *(ppArray + 1));
    printf("Address of ppArray 0 : %p\n", (ppArray + 0));
    printf("Address of ppArray 1 : %p\n", (ppArray + 1));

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