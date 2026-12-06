#include<stdio.h>
#include<stdlib.h>

int MinI(int iNo)
{
    int iDigit = 0;
    int iTemp = iNo;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        
        if(iDigit <  iTemp)
        {
            iTemp = iDigit;
        }
        iNo = iNo /10;
    }
    return iTemp;
}

int MinR(int iNo)
{
    int iDigit = 0;
    int iTemp = iNo;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        
        if(iDigit <  iTemp)
        {
            iTemp = iDigit;
        }
        iNo = iNo /10;
        MinR(iNo);
    }
    return iTemp;
}


int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number\n");
    scanf("%d", &iValue);

    iRet = MinR(iValue);

    printf("Smallest Digit : %d\n", iRet);

    return EXIT_SUCCESS;
}