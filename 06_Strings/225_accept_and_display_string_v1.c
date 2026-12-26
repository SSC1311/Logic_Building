// Problem on Strings
// Problem Statement : Accept string from user and display that string on screen.

#include<stdio.h>
#include<stdlib.h>

int main()
{
    char Arr[] = {'G','a','n','e','s','h','\0'};

    printf("%s\n",Arr);

    printf("Size of Array is : %d\n",sizeof(Arr));

    return EXIT_SUCCESS;
}