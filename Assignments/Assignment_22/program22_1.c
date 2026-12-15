#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo)
{
    int i = 0;
    char ch = '\0';

    for(i = 1, ch = 65; i <= iNo; i++,ch++)
    {
        printf("%c\t", ch);        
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