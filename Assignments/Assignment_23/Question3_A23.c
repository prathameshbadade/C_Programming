#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////
//
//  Function Name : strtogglex
//  Input         : Character
//  Output        : None
//  Description   : accept string from user and toggle the case.
//  Author        : Prathamesh Balasaheb Badade
//  Date          : 18/11/2026
/////////////////////////////////////////////////////

/*
    Input  : Marvellous Multi OS

    Output : mARVELLOUS mULTI os
*/

void strtoggle(char *str)
{
    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            *str = *str - 32;
        }
        else if(*str >= 'A' && *str <= 'Z')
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

    strtoggle(Arr);

    printf("Modified string is :%s", Arr);



    return EXIT_SUCCESS;
}