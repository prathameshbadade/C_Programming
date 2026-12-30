#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////
//
//  Function Name : DisplayASCII
//  Input         : None
//  Output        : None
//  Description   : program which displays ASCII table.
//  Author        : Prathamesh Balasaheb Badade
//  Date          : 19/11/2026
/////////////////////////////////////////////////////


void DisplayASCII()
{
    int iCnt = 0;

    printf("Decimal\tHexadecimal\tOctal\tSymbol\n");
    printf("-------------------------------------------\n");

    for(iCnt = 0; iCnt <= 255; iCnt++)
    {
        printf("%d\t %X \t\t %o \t %c\n", iCnt,iCnt,iCnt,iCnt);
    }
    
}


int main()
{
    DisplayASCII();
    
    return EXIT_SUCCESS;
}