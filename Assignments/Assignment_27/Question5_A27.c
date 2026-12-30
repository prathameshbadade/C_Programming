#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////
//
//  Function Name : Reverse
//  Input         : Character
//  Output        : BOOL
//  Description   : accept string from user and display it inn reverse order.
//  Author        : Prathamesh Balasaheb Badade
//  Date          : 19/11/2026
/////////////////////////////////////////////////////

void Reverse(char *str)
{
    char *start = str;
    char *end = str;
    char temp = '\0';

    while(*end != '\0')
    {
        end++;
    }


    if(end == start)
    {
        return;
    }

    end--;

    while(start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
        
    
}

int main()
{
    char arr[20];

    printf("Enter String :\n");
    scanf("%[^'\n']s", arr);

    Reverse(arr);

    printf("Reverse string is : %s\n", arr);

    return EXIT_SUCCESS;
}