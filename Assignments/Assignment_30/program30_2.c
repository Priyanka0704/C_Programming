#include<stdio.h>
#include<stdlib.h>

int FirstOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iFirstOcc = 0;

    for(iCnt = 0; iCnt< iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iFirstOcc = iCnt;
            break;
        }
        else
        {
            iFirstOcc = -1;
        }
    }
    return iFirstOcc;
}


int main()
{
    int iSize = 0,iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;

    printf("Enter number of elements \n");
    scanf("%d", &iSize);

    printf("Enter the number \n");
    scanf("%d", &iValue);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements\n ", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter elements %d: ",iCnt+1);
        scanf("%d", &p[iCnt]);
    }

    iRet = FirstOcc(p, iSize, iValue);

    if(iRet == -1)
    {
        printf("There is no such number %d\n", iRet);
    }
    else
    {
        printf("First Occurence of number is %d\n", iRet);
    }

    free(p);

    return EXIT_SUCCESS;
}