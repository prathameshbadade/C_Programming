#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////
//
//  Function Name : DisplaySchedule
//  Input         : Chracter
//  Output        : BOOL
//  Description   : accept division of student from user and depends on the division display exam timing.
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

BOOL DisplaySchedule(char chDiv)
{
    if(chDiv == 'A' || chDiv == 'a')
    {
        printf("Your Exam at 7:00 AM");
    }
    else if(chDiv == 'B' || chDiv == 'b')
    {
        printf("Your Exam at 8:30 AM");
    }
    else if(chDiv == 'C' || chDiv == 'c')
    {
        printf("Your Exam at 9:20 AM");
    }
    else if(chDiv == 'D' || chDiv == 'd')
    {
        printf("Your Exam at 10:30 AM");
    }
    else
    {
        printf("Enter valid Division");
    }
    
}


int main()
{
    char cValue = '\0';
    BOOL bRet = FALSE;

    printf("Enter your division :\n");
    scanf("%c", &cValue);

    bRet = DisplaySchedule(cValue);

}