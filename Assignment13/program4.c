
#include<stdio.h>

int MultDigits(int iNo)
{
    int iDigit = 0;
    int iMult = 1;
    int iFlag = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit < 0)
        {
            iDigit = -iDigit;
        }

        if(iDigit != 0)
        {
            iMult = iMult * iDigit;
            iFlag = 1;
        }

        iNo = iNo / 10;
    }

    if(iFlag == 0)
    {
        return 0;
    }

    return iMult;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number:");
    scanf("%d",&iValue);

    iRet = MultDigits(iValue);

    printf("%d",iRet);

    return 0;
}
