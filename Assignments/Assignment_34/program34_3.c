//Not Done

#include<stdio.h>
#include<stdlib.h>

int StrlenI(char *str)
{
    int iLength = 0;

    while(*str != '\0')
    {
        iLength++;
        str++;
    }
    return iLength;
}

int StrlenR(char *str)
{
    static int iLength = 0;

    if(*str != '\0')
    {
        iLength++;
        str++;
        StrlenR(str);
    }
    return iLength;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter String \n");
    scanf("%s", arr);

    iRet = StrlenR(arr);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}