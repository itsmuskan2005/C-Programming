#include<stdio.h>
#include<stdlib.h>

int Max(int iNo)
{
    int iDigit = 0, iMax = 0;

    if(iNo == 0)
    {
        return 0;
    }

    iDigit = iNo % 10;
    iMax = Max(iNo / 10);

    return(iDigit > iMax) ? iDigit : iMax;
}
int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Max(iValue);

    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}