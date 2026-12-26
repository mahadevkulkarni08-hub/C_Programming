#include<stdio.h>

void Display(char ch)
{
    if(ch >= 97 && ch <= 122)
    {
        ch = ch - 32;
    }

    printf("Output : %c\n", ch);
}

int main()
{
    char cValue = '\0';

    printf("Enter the character: ");
    scanf("%c", &cValue);

    Display(cValue);

    return 0;
}