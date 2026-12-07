#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("%d\t*\t",iNo);
        
        Display(iNo - 1);
    }
}
int main()
{
    Display(5);

    return EXIT_SUCCESS;
}