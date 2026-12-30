#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////
//
//  Function Name : ChkVowel
//  Input         : Character
//  Output        : BOOL
//  Description   : accept string from user and check whether it contains vowels in it or not.
//  Author        : Prathamesh Balasaheb Badade
//  Date          : 19/11/2026
/////////////////////////////////////////////////////

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkVowel(char *str)
{
        if((*str == 'A') || (*str == 'E') || (*str == 'I') || (*str == 'O') ||(*str == 'U') ||
            (*str == 'a') || (*str == 'e') || (*str == 'i') || (*str == 'o') || (*str == 'u'))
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
    char arr[20];
    BOOL bRet = 0;

    printf("Enter String :\n");
    scanf("%[^'\n']s", arr);

    bRet = ChkVowel(arr);

    if(bRet == TRUE)
    {
        printf("Contains vowel");
    }
    else
    {
        printf("There is no vowel");
    }

    
    return EXIT_SUCCESS;
}