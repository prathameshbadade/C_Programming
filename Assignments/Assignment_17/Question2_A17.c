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
    2   4   6   8
    1   3   5   7
    2   4   6   8
    1   3   5   7

*/

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0, iNum = 0;


    for(i = 1; i <= iRow; i++)
    {

        if(i % 2 == 0)
        {
            iNum = 1;
        }
        else
        {
            iNum = 2;
        }

        for(j = 1; j <= iCol; j++)
        {
            printf("%d\t", iNum);
            iNum = iNum + 2;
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