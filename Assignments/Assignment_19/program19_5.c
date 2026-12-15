#include<stdio.h>
#include<stdlib.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0, iCount = 0;
    
    for(i = 0,iCount =1; i <= iRow; i++,iCount++)
    {
        for(j = 1; j <= iCol; j++)
        {
            printf("%d\t", iCount);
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