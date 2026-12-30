#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////
//
//  Function Name : Display
//  Input         : Character
//  Output        : None
//  Description   : Accept character from user and display its ASCII value in decimal, octal and hexadecimal format.
//  Author        : Prathamesh Balasaheb Badade
//  Date          : 19/11/2026
/////////////////////////////////////////////////////

void Display(char ch)
{
        printf("Decimal     : %d\n", ch);
        printf("Octal       : %#o\n", ch);
        printf("Hexadecimal : %#X\n", ch);
}

int main()
{
    char cValue = '\0';

    printf("Enter the Character :\n");
    scanf("%c", &cValue);

    Display(cValue);

    
    return EXIT_SUCCESS;
}