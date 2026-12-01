#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

char* create_string(void);
int count_string(char* word);
bool allocate(int size, char** ppString);
void string_copy(char* word1, char* word2);

int main(void)
{
    char* pString;

    pString = create_string();
    if(pString == NULL)
    {
        printf("Error allocating memory. Exiting program");
        return (1);
    }
    else
    {
        printf("The returned allocated string in main is \"%s\"\n",pString);
    }

    free(pString);
    pString = NULL;

    if(pString == NULL)
    {
        printf("Memory cleared, program exiting.\n");
    }

    return(0); 
}

char* create_string(void)
{
    char string[50];
    char* pString;
    char** ppString = &pString;
    int size;
    int current_character;

    printf("Give a string : ");

    for(int i = 0; i < 49; i++) // Capping with 48 because indexes start at 0
    {
        current_character = getchar();

        if(current_character == EOF)
        {
            printf("End of file error :/\n");
            string[i] = '\0';
            break;
        }
        else
        {
            string[i] = current_character;
            
            if(string[i] == 10)
            {
                printf("Stopping !\n");
                string[i] = '\0';
                break;
            }
            if(i == 48)
            {
                string[49] = '\0';
            }
        }
    }
    size = count_string(string);    
    printf("The size of your string is %d\n", size);

    if(allocate(size, ppString))
    {
        string_copy(string, *ppString);
        printf("The newly allocated string is \"%s\"\n", *ppString);

        return pString;
    }
    else
    {
        return NULL;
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

bool allocate(int size, char** ppString)
{
    *ppString = (char*)malloc(size * sizeof(char));

    if(*ppString == NULL)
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
Exercise 42 — Returning Dynamically Allocated Memory
Objective: Understand how functions can create and transfer ownership of dynamically allocated memory.

Write a function:
char* create_string(void);


The function should:
1. Ask the user for a string.
2. Allocate enough memory for it.
3. Store the string in the allocation.
4. Return the pointer.
In main():
1. Call create_string().
2. Receive the returned pointer.
3. Display the string.
4. Free the allocation.
Important: The allocated memory must remain valid after create_string() finishes executing.

Think carefully about the difference between a local pointer variable and the memory it points to.

Improvement challenge — Exercise 42
Let's strengthen the ownership concept.

Modify create_string() so that it can also return an empty string when the user simply presses Enter.

The returned pointer must still point to valid dynamically allocated memory, and main() must be able to display and free it normally.

No special treatment in main() should be necessary for an empty string.
*/