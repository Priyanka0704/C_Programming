#include<stdio.h>
#include<stdlib.h>

void Pattern(int iRow, int iCol)
{
    int iCount = 0, i = 0, j = 0;
    iCount = 1;
    
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(iCount < 10)
            {
                printf("%d\t", iCount);
                iCount++;
            }
            else
            {
                iCount = 1;
                printf("%d\t", iCount);
                iCount++;
            }
        }
        
        printf("\n\n");
    }
}

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter number of rows and columns\n");
    scanf("%d %d", &iValue1, &iValue2);

    Pattern(iValue1, iValue2);

    return EXIT_SUCCESS;
}