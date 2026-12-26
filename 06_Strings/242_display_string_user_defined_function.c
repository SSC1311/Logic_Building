#include<stdio.h>
#include<stdlib.h>

// Problem Statement : Print Entered string using user defined function.

void Display(char *str)
{
    //Logic
    while(*str != '\0')
    {
        printf("%c\n",*str);
        str++;
    }
}

int main()
{
    char Arr[100];

    printf("Enter string : \n");
    
    scanf("%[^'\n']s",Arr);
    
    Display(Arr);
    
    return EXIT_SUCCESS;
}