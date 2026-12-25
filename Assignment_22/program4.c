#include <stdio.h>

void Pattern(int iNo)
{
    int i;

    printf("*\t");

    for(i = 1; i <= iNo; i++)
    {
        printf("%d\t", i);
        printf("*\t");

        if(i < iNo)
        {
            printf("#\t");
        }
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number of elements: ");
    scanf("%d", &iValue);

    Pattern(iValue);

    return 0;
}