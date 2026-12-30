#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////
//
//  Function Name : Display
//  Input         : Character
//  Output        : None
//  Description   : Accept character from user, If it is capital then display all the characters from the input characters till Z. If input character is small then print all the characters in reverse order till a. In other cases return directly..
//  Author        : Prathamesh Balasaheb Badade
//  Date          : 19/11/2026
/////////////////////////////////////////////////////


void Display(char ch)
{
    if(ch >= 'A' && ch <= 'Z')
    {
        for(;ch <= 'Z'; ch++)
        {
            printf("%c\t", ch);
        }
    }
    else if(ch >= 'a' && ch <= 'z')
    {
        for(;ch >= 'a'; ch--)
        {
            printf("%c\t", ch);
        }
    }
    else
    {
        return;
    }
    
}

int main()
{
    char cValue = '\0';

    printf("Enter the Character :\n");
    scanf("%c", &cValue);

    Display(cValue);
    
    return EXIT_SUCCESS;
}