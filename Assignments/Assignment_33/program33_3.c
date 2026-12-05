#include<stdio.h>
#include<stdlib.h>

void DisplayI(int iNo)
{
    while(iNo > 0)
    {
        printf("%d\t", iNo);
        iNo--;
    }
}

void DisplayR(int iNo)
{
    if(iNo > 0)
    {
        printf("%d\t", iNo);
        iNo--;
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