// Pattern Printing

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

void Pattern()
{
    int iCnt = 0;

    for(int iCnt = 1; iCnt <= 5; iCnt++)
    {
        printf("*\t");
    }
}


int main()
{
    Pattern();
    
    return EXIT_SUCCESS;
}