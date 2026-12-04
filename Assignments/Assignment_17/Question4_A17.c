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
     1   2   3   4   5
    -1  -2  -3  -4  -5
     1   2   3   4   5
    -1  -2  -3  -4  -5
     1   2   3   4   5

*/

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0, iNum = 1;


    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(i % 2 == 0)
            {
            printf("-%d\t", j);
            }
            else
            {
                printf("%d\t", j);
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