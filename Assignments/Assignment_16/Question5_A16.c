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
    1   2   3   4
    5   6   7   8
    9   10  11  12
*/

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0, iCount = ;

    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            printf("%d\t", iCount);
            iCount++;
        }
        printf("\n\n");
    }
}

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter number of Rows :\n");
    scanf("%d", &iValue1);

    printf("Enter number of Columns :\n");
    scanf("%d", &iValue2);

    Pattern(iValue1, iValue2);

    return EXIT_SUCCESS;
}