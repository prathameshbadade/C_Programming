#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////
//
//  Function Name : Pattern
//  Input         : Integer
//  Output        : None
//  Description   : Accept number from user and display below pattern.
//  Author        : Prathamesh Balasaheb Badade
//
/////////////////////////////////////////////////////


/*
    Input : 5

    A       B       C       D       E
*/


void Pattern(int iNo)
{
    int iCnt = 0;
    char ch = '\0';

        for(iCnt = 1, ch = 'A'; iCnt <= iNo; iCnt++, ch++)
        {
            printf("%c\t", ch);
        }

        printf("\n");
}


int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter the number of Rows :\n");
    scanf("%d", &iValue1);

    Pattern(iValue1);

    return EXIT_SUCCESS;
}