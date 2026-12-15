#include<stdio.h>
#include<stdlib.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0 , iCount = 0;
    iCount = 1;
    
    
    for(i = 0; i < iRow; i++ )
    {
        for(j = 0; j < iCol; j++)
        {
            while(iCount <= 10)
            {
                if(i % 2 == 1)
                {
                    if(iCount % 2 == 0)
                    {
                        printf("%d\t", iCount);
                    }
                }
                else
                {
                    if(iCount % 2 != 0)
                    {
                        printf("%d\t", iCount);
                    }
                }
                iCount++;                
            }
        }
        iCount = 1;
        
        printf("\n");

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