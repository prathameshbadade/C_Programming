#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////
//
//  Function Name : CountCapital
//  Input         : Character
//  Output        : Integer
//  Description   : accept string from user and count number of capital characters.
//  Author        : Prathamesh Balasaheb Badade
//  Date          : 19/11/2026
/////////////////////////////////////////////////////

int CountCapital(char *str)
{
    int iCnt = 0;

    if(iCnt < 0)
    {
        return 0;
    }

    while(*str != '\0')
    {
        if((*str >= 'A') && (*str <= 'Z'))
        {
            iCnt++;
        }
        str++;
    }
    
    return iCnt;
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter String :\n");
    scanf("%[^'\n']s", arr);

    iRet = CountCapital(arr);

    printf("%d\n", iRet);

    
    return EXIT_SUCCESS;
}