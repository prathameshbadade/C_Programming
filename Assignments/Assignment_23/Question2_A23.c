#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////
//
//  Function Name : strlwrx
//  Input         : Character
//  Output        : None
//  Description   : accept string from user and convert it into upper case.
//  Author        : Prathamesh Balasaheb Badade
//  Date          : 18/11/2026
/////////////////////////////////////////////////////

/*
    Input  : Marvellous Multi OS

    Output : MARVELLOUS MULTI OS
*/

void strupx(char *str)
{
    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            *str = *str - 32;
        }
        str++;
    }
    
}

int main()
{
    char Arr[20];

    printf("Enter the String :\n");
    scanf("%[^'\n']s", Arr);

    strupx(Arr);

    printf("Modified string is :%s", Arr);



    return EXIT_SUCCESS;
}