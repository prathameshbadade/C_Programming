#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////
//
//  Function Name : ChkCapital
//  Input         : Chracter
//  Output        : BOOL
//  Description   : accept character from user and check whether it is capital or not (A-Z).
//  Author        : Prathamesh Balasaheb Badade
//  Date          : 19/11/2026
/////////////////////////////////////////////////////

/*
    Input : F
    Output : TRUE

    Input  : &
    Output : FALSE
*/
#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkCapital(char ch)
{
    if(ch >= 'A' && ch <= 'Z')
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}


int main()
{
    char cValue = '\0';
    BOOL bRet = FALSE;

    printf("Enter the Character :\n");
    scanf("%c", &cValue);

    bRet = ChkCapital(cValue);

    if(bRet == TRUE)
    {
        printf("It is Cpital Character");
    }
    else
    {
        printf("It is not Cpital Character");
    }

}