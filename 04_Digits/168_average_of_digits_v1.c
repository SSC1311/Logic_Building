// Problems on digits
// Input : 6457     ->  22    ->  22/4 = 5.5


#include<stdio.h>
#include<stdlib.h>

float AverageDigits(int iNo)
{
    float iDigit = 0.0f;
    float iSum = 0.0f;
    int iCount = 0.0f;

    // Updater
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        //----Logic-----//
        iSum = iSum + iDigit;
        iNo = iNo / 10;
    }
    return iSum / iCount;
    
}



int main()
{
    int iValue = 0;
    float fRet = 0;

    printf("Enter Number : \n");
    scanf("%d",&iValue);

    fRet = AverageDigits(iValue);

    printf("Average of Digits : %d\n",fRet);

    return EXIT_SUCCESS;
}