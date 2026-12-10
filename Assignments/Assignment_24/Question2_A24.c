#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////
//
//  Function Name : CountChar
//  Input         : Character
//  Output        : None
//  Description   : accept string from user and accept one character. Return frequency of that character.
//  Author        : Prathamesh Balasaheb Badade
//  Date          : 18/11/2026
/////////////////////////////////////////////////////

/*
    Input : “Marvellous Multi OS”
            M

    Output : 2
*/


int CountChar(char *str, char ch)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if(*str == ch)
        {
            iCount++;
        }

        str++;
    }
    return iCount;
    
    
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

    iRet = CountChar(Arr, cValue);

    printf("Character frequency is :%d", iRet);
    


    return EXIT_SUCCESS;
}
