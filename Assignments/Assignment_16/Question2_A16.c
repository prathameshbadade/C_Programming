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
    A   B   C   D
    a   b   c   d
    A   B   C   D
    a   b   c   d
*/
void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    char ch = '\0';

    for(i = 1; i <= iRow; i++)
    {
            if(i % 2 ==1)
            {
                ch = 'A';
            }
            if(i % 2 == 0)
            {
                ch = 'a';
            }

        for(j = 1; j <=iCol; j++, ch++)
        {
            
                printf("%c\t", ch);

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