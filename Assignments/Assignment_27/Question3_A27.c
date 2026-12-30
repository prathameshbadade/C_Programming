#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////
//
//  Function Name : Difference
//  Input         : Character
//  Output        : Integer
//  Description   : accept string from user and return difference between frequency of small characters and frequency of capital characters.
//  Author        : Prathamesh Balasaheb Badade
//  Date          : 19/11/2026
/////////////////////////////////////////////////////

int Difference(char *str)
{
    int iSmall = 0;
    int iCapital = 0;

    while(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iSmall++;
        }
        else if((*str >= 'A') && (*str <= 'Z'))
        {
            iCapital++;
        }
        str++;
    }
    
    return (iSmall - iCapital);
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter String :\n");
    scanf("%[^'\n']s", arr);

    iRet = Difference(arr);

    printf("%d\n", iRet);

    
    return EXIT_SUCCESS;
}