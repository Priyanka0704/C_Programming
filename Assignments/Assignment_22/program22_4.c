#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo)
{
    int i = 0;
    
    for(i = 1; i <= iNo; i++)
    {
        printf("#\t%d\t*\t", i);        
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