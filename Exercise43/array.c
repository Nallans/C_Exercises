#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

bool allocate(int size, char** ppPointer);
void display_addresses(int size, char** ppPointer);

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
    display_addresses(size, ppArray);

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

void display_addresses(int size, char** ppPointer)
{
    for(int i = 0; i < size; i++)
    {
        printf("Address of pPointer %d : %p\n", i, *(ppPointer + i));
        printf("Address of ppPointer %d : %p\n", i, (ppPointer + i));
    }
}