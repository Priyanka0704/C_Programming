//4.Accept N numbers from user and display all such numbers which contains 3 digit in it

#include<stdio.h>
#include<stdlib.h>

void Digits(int Arr[], int iLength)
{
    int iCnt = 0, iDigit = 0, iCount = 0;
    int iTemp[iLength-1];

    printf("List of all numbers which contains 3 digit: \n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {        
        if(Arr[iCnt] < 0)
        {
            Arr[iCnt] = -Arr[iCnt];
        }

        
        iTemp[iCnt] = Arr[iCnt];

        while(iTemp[iCnt] > 0)
        {
            iDigit = iTemp[iCnt] % 10;
            //printf("%d\n", iDigit);

            iTemp[iCnt] = iTemp[iCnt] / 10;

            iCount++;
        }
        if(iCount == 3)
        {
            printf("%d\n", Arr[iCnt]);
        }    

        iCount = 0;
    }
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0;
    int *p = NULL;

    printf("Enter number of elements\n");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * (sizeof(int)));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements ", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element: %d\n", iCnt+1);
        scanf("%d", &p[iCnt]);
    }


    Digits(p,iSize);
    
    free(p);

    return EXIT_SUCCESS;
}