#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo)
{
    int i = 0, iCount = 0;
    i = 1, iCount = 1; 

    while (iCount <= 8)
    {
        if((i % 2) == 0)
        {
            printf("%d\t", i);
            iCount++;
        }
        i++;
    }
    
    
    
    printf("\n");

}

int main()
{
    int iValue1 = 0,iValue2 = 0;

    printf("Enter number of elements\n");
    scanf("%d", &iValue1);

    Pattern(iValue1);

    return EXIT_SUCCESS;
}