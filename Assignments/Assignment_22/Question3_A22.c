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

    1       *       2       *       3       *       4       *       5       *
*/


void Pattern(int iNo)
{
    int iCnt = 0;

        for(iCnt = 1; iCnt <= iNo; iCnt++)
        {
            printf("%d\t*\t", iCnt);
        }

        printf("\n");
}


int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter the number :\n");
    scanf("%d", &iValue1);

    Pattern(iValue1);

    return EXIT_SUCCESS;
}