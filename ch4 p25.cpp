#include <stdio.h>
#include <stdlib.h>
void main()
{
    int x = 100;
    int y = addByOne(x);
    printf("x=%d\n", x);
    system("pause");
}

int addByOne(int &xref)
{
    xref ++;
    printf("xref=%d\n", xref);
    
    return xref;
}
