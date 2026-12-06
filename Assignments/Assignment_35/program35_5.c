#include<stdio.h>
#include<stdlib.h>

int ReverseI(int iNo)
{
    int iDigit = 0, iRev = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10) + iDigit;
        iNo = iNo /10;
    }

    return iRev;
}

int ReverseR(int iNo)
{
    static int iDigit = 0, iRev = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10) + iDigit;
        iNo = iNo /10;
        ReverseR(iNo);
    }

    return iRev;
}


int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number\n");
    scanf("%d", &iValue);

    iRet = ReverseR(iValue);

    printf("Reversed Number : %d\n", iRet);

    return EXIT_SUCCESS;
}