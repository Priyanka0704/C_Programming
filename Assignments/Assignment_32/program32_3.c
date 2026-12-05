#include<stdio.h>
#include<stdlib.h>

void DisplayI()
{
    int iCnt = 0;
    iCnt = 5;

    while(iCnt > 0)
    {
        printf("%d\t", iCnt);
        iCnt--;
    }
}

void DisplayR()
{
    static int iCnt = 5;

    if(iCnt > 0)
    {
        printf("%d\t", iCnt);
        iCnt--;
        DisplayR();
    }
}

int main()
{
    //DisplayI();

    DisplayR();

    return EXIT_SUCCESS;
}