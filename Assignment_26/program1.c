#include<stdio.h>

void DisplayASCII()
{
    int i = 0;

    printf("Symbol\tDecimal\tHexadecimal\tOctal\n");
    printf("------------------------------------------\n");

    for(i = 0; i <= 255; i++)
    {
        if(i >= 32 && i <= 126)
        {
            printf("%c\t", i);
        }
        else
        {
            printf("-\t");
        }

        printf("%d\t%04X\t\t%04o\n", i, i, i);
    }
}

int main()
{
    DisplayASCII();

    return 0;
}