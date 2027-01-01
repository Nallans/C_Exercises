#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int number = 42;
    int* pNumber = &number;

    return(0);
}

/*
Exercise CS6.1 — Pointer fundamentals
Create a program containing:
int number = 42;
int* pNumber = &number;


Complete the following tasks:
1. Display number using the variable itself.
2. Display number using *pNumber.
3. Display the address of number using &number.
4. Display the address stored in pNumber.
5. Modify number to 100 using *pNumber.
6. Display number again.
Goal: Understand the relationship between a variable, its address, a pointer and dereferencing.
*/