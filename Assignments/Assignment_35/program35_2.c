#include<stdio.h>
#include<stdlib.h>

int MaxI(int iNo)
{
    int iDigit = 0, iTemp = 0;


    while(iNo != 0)
    {
        iDigit = iNo % 10;
        
        if(iDigit > iTemp)
        {
            iTemp = iDigit;
        }
        iNo = iNo /10;
    }
    return iTemp;
}

int MaxR(int iNo)
{
    int iDigit = 0;
    static int iTemp = 0;


    if(iNo != 0)
    {
        iDigit = iNo % 10;
        
        if(iDigit > iTemp)
        {
            iTemp = iDigit;
        }
        iNo = iNo /10;
        MaxR(iNo);
    }
    return iTemp;
}


int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number\n");
    scanf("%d", &iValue);

    iRet = MaxR(iValue);

    printf("Largest Digit : %d\n", iRet);

    return EXIT_SUCCESS;
}