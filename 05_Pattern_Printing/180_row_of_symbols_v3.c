// Pattern Printing

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

void Pattern(int iNo)
{
    int iCnt = 0;

    for(int iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("*\t");
    }
}


int main()
{
    Pattern(7);
    
    return EXIT_SUCCESS;
}