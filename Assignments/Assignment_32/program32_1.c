#include<stdio.h>
#include<stdlib.h>

void DisplayI()
{
    int iCnt = 0;
    iCnt = 1; 

    while(iCnt <= 5)
    {
        printf("*\t");
        iCnt++;
    }
}

void DisplayR()
{
    static int iCnt = 1;

    if(iCnt <= 5)
    {
        printf("*\t");
        iCnt++;
        DisplayR();
    }
}

int main()
{
    //DisplayI();

    DisplayR();

    return EXIT_SUCCESS;
}