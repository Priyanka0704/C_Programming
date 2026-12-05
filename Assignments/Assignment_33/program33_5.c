#include<stdio.h>
#include<stdlib.h>

void DisplayI(int iNo)
{
    int iCnt = 0;
    char ch = '\0';
    ch = 'a';
    iCnt = 1;

    while(iCnt <= iNo)
    {
        printf("%c\t", ch);
        iCnt++;
        ch++;
    }
}

void DisplayR(int iNo)
{
    static int iCnt = 1;
    static char ch = 'a';

    if(iCnt <= iNo)
    {
        printf("%c\t", ch);
        iCnt++;
        ch++;
        DisplayR(iNo);
    }
}

int main()
{
    int iValue = 0;
    
    printf("Enter number\n");
    scanf("%d", &iValue);

    //DisplayI(iValue);

    DisplayR(iValue);

    return EXIT_SUCCESS;
}