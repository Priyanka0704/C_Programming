#include<stdio.h>
#include<stdlib.h>

int MultI(int iNo)
{
    int iDigit = 0, iMult = 0;
    iMult = 1;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iNo = iNo /10;
        iMult = iMult * iDigit;
    }
    return iMult;
}

int MultR(int iNo)
{
    int iDigit = 0;
    static int iMult = 1;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iNo = iNo /10;
        iMult = iMult * iDigit;
        MultR(iNo);
    }
    return iMult;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number \n");
    scanf("%d", &iValue);

    //iRet = MultI(iValue);

    iRet = MultR(iValue);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}