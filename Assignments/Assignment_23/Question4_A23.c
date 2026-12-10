#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////
//
//  Function Name : DisplayDigit
//  Input         : Character
//  Output        : None
//  Description   : accept string from user and display only digits from that string.
//  Author        : Prathamesh Balasaheb Badade
//  Date          : 18/11/2026
/////////////////////////////////////////////////////

/*
    Input  : “marve89llous121”

    Output : 89121
*/

void DisplayDigit(char *str)
{
    while(*str != '\0')
    {
        if((*str >= '0') && (*str <= '9'))
        {
            printf("%c", *str);
        }
        str++;
    }
    
}

int main()
{
    char Arr[20];

    printf("Enter the String :\n");
    scanf("%[^'\n']s", Arr);

    DisplayDigit(Arr);

    return EXIT_SUCCESS;
}