#include<stdio.h>
#include<stdlib.h>

int WhiteSpaceI(char *str)
{
    int iCnt = 0;
    while(*str != '\0')
    {
        if(*str == ' ')
        {
            iCnt++;
        }
        str++;
    }

    return iCnt;
}

int WhiteSpaceR(char *str)
{
    static int iCnt = 0;
    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCnt++;
        }
        str++;
        WhiteSpaceR(str);
    }

    return iCnt;
}

int main()
{
    int iRet = 0;
    char arr[50];

    printf("Enter String \n");
    scanf("%[^'\n']s", arr);
    
    iRet = WhiteSpaceR(arr);

    printf("Count of WhiteSpaces %d\n", iRet);

    return EXIT_SUCCESS;
}