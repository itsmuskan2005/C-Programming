#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 5;

    if(iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
        Display(iNo);
    }
}
int main()
{
    int iValue = 0;

    printf("Enter number :");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}