// Problems on digits
// Input : 6457     ->  22    ->  22/4 = 5.5


#include<stdio.h>
#include<stdlib.h>

float AverageDigits(int iNo)
{
    int iDigit = 0, iSum = 0, iCount = 0;
    float fAvg = 0.0f;

    // Updater
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        // ------Logic------ //
        iSum = iSum + iDigit;
        iCount++;
        iNo = iNo / 10;
    }

    fAvg = iSum / iCount;  // Need of Typecasting
    return fAvg;
}



int main()
{
    int iValue = 0;
    float fRet = 0;

    printf("Enter Number : \n");
    scanf("%d",&iValue);

    fRet = AverageDigits(iValue);

    printf("Average of Digits : %f\n",fRet);

    return EXIT_SUCCESS;
}