#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////
//
//  Function Name : strlwrx
//  Input         : Character
//  Output        : None
//  Description   : accept string from user and convert it into lower case.
//  Author        : Prathamesh Balasaheb Badade
//  Date          : 18/11/2026
/////////////////////////////////////////////////////

/*
    Input  : Marvellous Multi OS

    Output : marvellous multi os
*/

void strlwrx(char *str)
{
    while(*str != '\0')
    {
        if(*str >= 'A' && *str <= 'Z')
        {
            *str = *str + 32;
        }
        str++;
    }
    
}

int main()
{
    char Arr[20];

    printf("Enter the String :\n");
    scanf("%[^'\n']s", Arr);

    strlwrx(Arr);

    printf("Modified string is :%s", Arr);



    return EXIT_SUCCESS;
}