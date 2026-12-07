#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= 5)
    {
        printf("%d\t",iCnt);
        iCnt++;
        Display(iNo);
    }
}
int main()
{
    Display(5);

    return EXIT_SUCCESS;
}