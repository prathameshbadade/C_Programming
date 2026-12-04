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
    Input : iRow = 6,   iCol = 6.

    *       *       *       *       *       *
    *       #       #       #       *       *
    *       #       #       *       $       *
    *       #       *       $       $       *
    *       *       $       $       $       *
    *       *       *       *       *       *
*/


void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;

    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(i == 1   ||   i == iRow   ||   j == 1   ||   j == iCol   ||   i + j == iCol +1)
            {
            printf("*\t");
            }
            else if(i +j > iCol + 1)
            {
                printf("$\t");
            }
            else
            {
                printf("#\t");
            }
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