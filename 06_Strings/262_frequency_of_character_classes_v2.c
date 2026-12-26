// Problem Statement : Accept string from user and count all
#include<stdio.h>
#include<stdlib.h>


void CountFrequencyX(char *str)
{
    int iCountSmall = 0, iCountCapital = 0, iCountDigits = 0;
    while(*str != '\0')
    {
        if((*str >= 'A') && (*str <= 'Z'))
        {
            iCountCapital++;
        }
        else if((*str >= 'a') && (*str <= 'z'))
        {
            iCountSmall++;
        }
        else if((*str >= '0') && (*str <= '9'))
        {
            iCountDigits++;
        }

        str++;
    }

    printf("Frequency of capital letters : %d\n",iCountCapital);
    printf("Frequency of small letters : %d\n",iCountSmall);
    printf("Frequency of digits : %d\n",iCountDigits);
    

}

int main()
{
    char Arr[100] = {'\0'};
    int iRet = 0;
    
    printf("Enter string : \n");
    scanf("%[^'\n']s",Arr);

    CountFrequencyX(Arr);

    return EXIT_SUCCESS;
}