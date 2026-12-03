#include<stdio.h>
#include<stdlib.h>

int Pattern(int iRow, int iCol)
{
    int i = 0, j = 0, iCount = 0;
    iCount = 1;

    for(i = 0; i < iRow; i++)
    {   
        for(j = 0; j < iCol; j++)
        {
            if(iCount < 10)
            {
                printf("%d\t", iCount);
                iCount++;
                if(iCount == 10)
                {
                    iCount = 1;
                }
            }         
        }
    
        
        printf("\n");
    }
}

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter number of rows and columns: \n");
    scanf("%d %d", &iValue1, &iValue2);

    Pattern(iValue1, iValue2);

    return EXIT_SUCCESS;
}