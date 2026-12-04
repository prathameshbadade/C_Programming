#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////
//
//  Function Name : Pattern
//  Input         : Integer
//  Output        : None
//  Description   : Accept number of rows and number of columns from user and display below pattern.
//  Author        : Prathamesh Balasaheb Badade
//
/////////////////////////////////////////////////////


/*
    Input : iRow = 5,   iCol = 5.

    5       4       3       2       1
    5       4       3       2       1
    5       4       3       2       1
    5       4       3       2       1
    5       4       3       2       1
*/


void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;

    for(i = iRow; i >= 1; i--)
    {
        for(j = iCol; j >= 1; j--)
        {
            printf("%d\t", j);
        }


        printf("\n");
    }
}

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter the number of Rows :\n");
    scanf("%d", &iValue1);

    printf("Enter the number of Columns :\n");
    scanf("%d", &iValue2);

    Pattern(iValue1, iValue2);

    return EXIT_SUCCESS;
}