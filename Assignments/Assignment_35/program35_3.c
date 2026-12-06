#include<stdio.h>
#include<stdlib.h>

int SmallI(char *str)
{
    int iCnt = 0;
    while(*str != '\0')
    {
        if(*str >= 97 && *str <= 122 )
        {
            iCnt++;
        }
        str++;
    }   

    return iCnt;
}

int SmallR(char *str)
{
    static int iCnt = 0;
    if(*str != '\0')
    {
        if(*str >= 97 && *str <= 122 )
        {
            iCnt++;
        }
        str++;
        SmallR(str);
    }

    return iCnt;
}

int main()
{
    int iRet = 0;
    char arr[50];

    printf("Enter String \n");
    scanf("%[^'\n']s", arr);
    

    iRet = SmallR(arr);

    printf("Count of Small Characters: %d\n", iRet);

    return EXIT_SUCCESS;
}