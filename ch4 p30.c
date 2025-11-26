#include <stdio.h>
#include <stdlib.h>

void inverse(int *b);

int main(void)
{
    int a[3] = {3, 5, 7},i;

    for (i = 0; i < 3; i++)
        printf("%d  ", a[i]);
    printf("\n");

    inverse(a);

    for (i = 0; i < 3; i++)
        printf("%d  ", a[i]);
    printf("\n");

    system("pause");
    return 0;
}

void inverse(int *b)
{
    int tap[3];
    int i;

    for (i = 0; i < 3; i++)
    {
        tap[2-i] = b[i];
    }

    for (i = 0; i < 3; i++)
    {
        b[i] = tap[ i];
    }
}
