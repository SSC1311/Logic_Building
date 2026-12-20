// Problems on Pattern Printing
// Print Character (A to Z)

#include<stdio.h>
#include<stdlib.h>

int main()
{
    char ch = '\0'; // Default value of character = \0

    for(ch = 'A'; ch <= 'Z'; ch++)
    {
        printf("%c\n",ch);
    }

    return EXIT_SUCCESS;
}