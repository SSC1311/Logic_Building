// Problem on Strings
// Problem Statement : Display that string on screen.
#include<stdio.h>
#include<stdlib.h>

int main()
{
    char Arr[10] = {'G','a','n','e','s','h','\0'};

    printf("%s\n",Arr);

    printf("Size of Array is : %d\n",sizeof(Arr));

    return EXIT_SUCCESS;
}