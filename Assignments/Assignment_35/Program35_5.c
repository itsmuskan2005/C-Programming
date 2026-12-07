#include <stdio.h>

int Reverse(int iNo)
{
    static int iRev = 0;             // static: keeps its value across all recursive calls

    if (iNo == 0)                    // base condition
    {
        return iRev;
    }

    iRev = (iRev * 10) + (iNo % 10); // append last digit to the reversed number

    return Reverse(iNo / 10);        // process the remaining digits
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);

    printf("%d\n", iRet);

    return 0;
}