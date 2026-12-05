#include<stdio.h>
#include<stdlib.h>

int FactI(int iNo)
{
    int iCnt = 0, iFact = 0;
    iCnt = 1, iFact = 1;

    while(iCnt <= iNo)
    {
        iFact = iFact * iCnt;
        iCnt++;
    }
    return iFact;
}

int FactR(int iNo)
{
    static int iCnt = 1, iFact = 1;

    while(iCnt <= iNo)
    {
        iFact = iFact * iCnt;
        iCnt++;
        FactR(iNo);
    }
    return iFact;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number \n");
    scanf("%d", &iValue);

    //iRet = FactI(iValue);

    iRet = FactR(iValue);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}