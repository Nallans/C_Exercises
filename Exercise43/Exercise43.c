#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>

bool allocate(int size, char** pPointer);
int count_string(char* word);
void string_copy(char* word1, char* word2);
void get_word(char* word, int word_size, int* word_count);
void create_word(int size, char** pPointer, char* word, char** ppArray);

int main(void)
{
    int size = 2;
    char* pArray;
    char** ppArray = &pArray;
    char* pWord;
    char** ppWord = &pWord;
    int word_size = 0, word_count = 0;
    char word[30];

    allocate(size, ppArray);
    printf("Adress of string array : %p\n", pArray);
    printf("Adress of pArray first memory : %p\n",(pArray + 0));

    get_word(word, word_size, &word_count);

    allocate(word_size, ppWord);
    string_copy(word, pWord);

    printf("Newly allocated and copied word : %s\n", pWord);
    *(ppArray + word_count) = pWord;
    printf("Newly allocated word accessed through pArray : %s\n", *(ppArray + word_count));

    get_word(word, word_size, &word_count);

    allocate(word_size, ppWord);
    string_copy(word, pWord);

    printf("Newly allocated and copied word : %s\n", pWord);
    *(ppArray + word_count) = pWord;
    printf("Newly allocated word accessed through pArray : %s\n", *(ppArray + word_count));
    
    return(0);
}    

bool allocate(int size, char** pPointer)
{
    *pPointer = malloc(size * sizeof(char));

    if(*pPointer == NULL)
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
    
    return count + 1;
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

void get_word(char* word, int word_size, int* word_count)
{
    printf("Give me word n°%d : ", *word_count + 1);
    scanf("%29s", word);

    word_size = count_string(word);

    printf( "Your word is \"%s\", its size counting terminating character is %d\n",
            word, word_size);

    *word_count += 1;
}

void create_word(int size, char** pPointer, char* word, char** ppArray)
{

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