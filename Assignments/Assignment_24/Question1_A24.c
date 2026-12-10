#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////
//
//  Function Name : ChkChar
//  Input         : Character
//  Output        : Bool
//  Description   : accept string from user and accept one character. Check whether that character is present in string or not.
//  Author        : Prathamesh Balasaheb Badade
//  Date          : 18/11/2026
/////////////////////////////////////////////////////

/*
    Input : “Marvellous Multi OS”
            e
    

    Output : TRUE

    Input : “Marvellous Multi OS”
            W
    

    Output : FALSE
*/

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkChar(char *str, char ch)
{

    while(*str != '\0')
    {
        if(*str == ch)
        {
            return TRUE;
        }
       
        str++;
    }
    return FALSE;
    
}

int main()
{
    char Arr[20];
    char cValue = '\0';
    BOOL bRet = FALSE;

    printf("Enter the String :\n");
    scanf("%[^'\n']s", Arr);

    fflush(stdin);

    printf("Enter the Character :\n");
    scanf("%c", &cValue);

    bRet = ChkChar(Arr, cValue);

    if(bRet ==TRUE)
    {
        printf("Character Found");
    }
    else
    {
        printf("Character not found");
    }


    return EXIT_SUCCESS;
}
