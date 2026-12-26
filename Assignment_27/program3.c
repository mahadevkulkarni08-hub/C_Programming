#include<stdio.h>

int Difference(char *str)
{
    int iCnt1 = 0;
    int iCnt2 = 0;

    while(*str != '\0')
    {
        if(*str >= 65 && *str <= 90)
        {
            iCnt1++;
        }
        else if(*str >= 97 && *str <= 122)
        {
            iCnt2++;
        }

        str++;
    }

    return (iCnt2 - iCnt1);
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string: ");
    scanf("%19[^\n]", arr);

    iRet = Difference(arr);

    printf("%d\n", iRet);

    return 0;
}