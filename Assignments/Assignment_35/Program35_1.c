#include<stdio.h>
#include<stdlib.h>

int WhiteSpaces(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    if(*str == ' ' || *str == '\t')
    {
        return 1 + WhiteSpaces(str + 1);
    }
    return WhiteSpaces(str + 1);
}
int main()
{
    char Arr[100];
    int iRet = 0;

    printf("Enter string : ");
    fgets(Arr, sizeof(Arr), stdin);

    iRet = WhiteSpaces(Arr);

    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}