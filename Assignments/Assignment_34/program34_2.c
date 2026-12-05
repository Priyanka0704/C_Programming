#include<stdio.h>
#include<stdlib.h>

int SumI(int iNo)
{
    int iDigit = 0, iSum = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iNo = iNo /10;
        iSum = iSum + iDigit;
    }
    return iSum;
}

int SumR(int iNo)
{
    int iDigit = 0;
    static int iSum = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iNo = iNo /10;
        iSum = iSum + iDigit;
        SumR(iNo);
    }
    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number \n");
    scanf("%d", &iValue);

    //iRet = SumI(iValue);

    iRet = SumR(iValue);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}