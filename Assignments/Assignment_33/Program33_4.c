#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static char ch = 'A';

    if(ch <= 'F')
    {
        static char ch = 'A';
        
        if(iNo > 0)
        {
            printf("%c\t",ch);
            ch++;
            
            Display(iNo - 1);
        }
    }
}
int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}