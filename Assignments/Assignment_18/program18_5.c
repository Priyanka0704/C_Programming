#include<stdio.h>
#include<stdlib.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0, iCount = 0;

    for(i = 1; i <= iRow; i++)
    {
        for(j = 1, iCount = 1; j <= iCol; j++, iCount++)
        {
            if( i == 1 || i ==iRow || j == 1 || j == iCol)
            {
                printf("%d\t", iCount);
            }       
            else
            {
                printf("*\t");
            }
        }
        printf("\n");
    }
}


int main()
{
    int iValue1 = 0,iValue2 = 0;

    printf("Enter number of Rows and Columns\n");
    scanf("%d %d", &iValue1, &iValue2);

    Pattern(iValue1, iValue2);


    return EXIT_SUCCESS;
}