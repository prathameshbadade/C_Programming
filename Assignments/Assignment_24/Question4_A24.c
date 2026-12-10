#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////
//
//  Function Name : LastChar
//  Input         : Character
//  Output        : Integer
//  Description   : accept string from user and accept one character. Return index of Last occurrence of that character.
//  Author        : Prathamesh Balasaheb Badade
//  Date          : 18/11/2026
/////////////////////////////////////////////////////

/*
    Input : “Marvellous Multi OS”
            M

    Output : 11
*/


int LastChar(char *str, char ch)
{
    int iCnt = 0;
    int iLast = -1;

    while(*str != '\0')
    {
        if(*str == ch)
        {
            iLast =  iCnt;
        }
        iCnt++;
        str++;
    }
    return iLast;
    
    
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

    iRet = LastChar(Arr, cValue);

    printf("Character location is :%d", iRet);
    


    return EXIT_SUCCESS;
}
