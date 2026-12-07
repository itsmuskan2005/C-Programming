#include <stdio.h>

int Min(int iNo)
{
    int iDigit = 0, iMin = 0;

    if (iNo < 10)                            // base condition: single digit
    {
        return iNo;
    }

    iDigit = iNo % 10;                       // last digit
    iMin = Min(iNo / 10);                    // smallest digit of the remaining number

    return (iDigit < iMin) ? iDigit : iMin;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Min(iValue);

    printf("%d\n", iRet);

    return 0;
}