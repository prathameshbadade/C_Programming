#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////
//
//  Function Name : ChkSpecial
//  Input         : Character
//  Output        : BOOL
//  Description   : Accept character from user and check whether it is special symbol or not.
//  Author        : Prathamesh Balasaheb Badade
//  Date          : 19/11/2026
/////////////////////////////////////////////////////

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkSpecial(char ch)
{
    if((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
    {
        return FALSE;
    }
    else
    {
        return TRUE;
    }
    
}

int main()
{
    BOOL bRet = FALSE;
    char cValue = '\0';

    printf("Enter the Character :\n");
    scanf("%c", &cValue);

    bRet = ChkSpecial(cValue);

    if(bRet == TRUE)
    {
        printf("It is special Character");
    }
    else
    {
        printf("It is not a special Character");
    }

    
    return EXIT_SUCCESS;
}