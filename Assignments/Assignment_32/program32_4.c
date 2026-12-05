#include<stdio.h>
#include<stdlib.h>

void DisplayI()
{
    int iCnt = 0;
    char ch = '\0';
    ch = 'A';
    iCnt = 1;

    while(iCnt <= 6)
    {
        printf("%c\t", ch);
        iCnt++;
        ch++;
    }
}

void DisplayR()
{
    static int iCnt = 1;
    static char ch = 'A';

    if(iCnt <= 6)
    {
        printf("%c\t", ch);
        iCnt++;
        ch++;
        DisplayR();
    }
}

int main()
{
    //DisplayI();

    DisplayR();

    return EXIT_SUCCESS;
}