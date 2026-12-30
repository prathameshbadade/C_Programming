#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////
//
//  Function Name : Display
//  Input         : Character
//  Output        : None
//  Description   : Accept character from user, If character is small display its corresponding capital character, and if it small then display its corresponding capital. In other cases display as it is.
//  Author        : Prathamesh Balasaheb Badade
//  Date          : 19/11/2026
/////////////////////////////////////////////////////


void Display(char ch)
{
    if(ch >= 'A' && ch <= 'Z')
    {
        ch = ch + 32;
    }
    else if(ch >= 'a' && ch <= 'z')
    {
        ch = ch - 32;
    }
    printf("%c\n", ch);
    
}

int main()
{
    char cValue = '\0';

    printf("Enter the Character :\n");
    scanf("%c", &cValue);

    Display(cValue);
    
    return EXIT_SUCCESS;
}