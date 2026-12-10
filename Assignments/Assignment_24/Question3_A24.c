#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////
//
//  Function Name : FirstChar
//  Input         : Character
//  Output        : None
//  Description   : accept string from user and accept one character. Return index of first occurrence of that character.
//  Author        : Prathamesh Balasaheb Badade
//  Date          : 18/11/2026
/////////////////////////////////////////////////////

/*
    Input : “Marvellous Multi OS”
            M

    Output : 2
*/


int FirstChar(char *str, char ch)
{
    int iCnt = 0;

    while(*str != '\0')
    {
        if(*str == ch)
        {
            return iCnt;
        }
        iCnt++;
        str++;
    }
    return EXIT_FAILURE;
    
    
}

int main()
{
    char Arr[20];
    char cValue = '\0';
    int iRet = 0;

    printf("Enter the String :\n");
    scanf("%[^'\n']s", Arr);

    fflush(stdin);

    printf("Enter the Character :\n");
    scanf("%c", &cValue);

    iRet = FirstChar(Arr, cValue);

    printf("Character location is :%d", iRet);
    


    return EXIT_SUCCESS;
}
