#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////
//
//  Function Name : Reverse
//  Input         : Chracter
//  Output        : None
//  Description   : accept string from user and display it in reverse order.
//  Author        : Prathamesh Balasaheb Badade
//  Date          : 18/11/2026
/////////////////////////////////////////////////////

/*
    Input  : “MarvellouS”

    Output : “SuollevraM”
*/


void Reverse(char *str)
{
    char *start = str;
    char *end = str;
    char temp ;

    while(*end != '\0')
    {
        end++;
    }

    if(end == str)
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
    char Arr[20];

    printf("Enter the String :\n");
    scanf("%[^'\n']s", Arr);

    Reverse(Arr);

    printf("Modified String is :%s\n", Arr);

    return EXIT_SUCCESS;
}
