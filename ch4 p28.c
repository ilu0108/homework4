#include <stdio.h>
#include <stdlib.h>
#define SIZE 5

void modifyArray(int b[], int size);
void modifyElement(int e);

int main(void)
{
    int a[SIZE] = {0, 1, 2, 3, 4};
    int i;

    printf("Effects of passing entire array by reference:\n"
           "Values of the original array are:\n");

    // 列印原始陣列數值
    for (i = 0; i < SIZE; i++)
    {
        printf("%3d", a[i]);
    }
    printf("\n");

    // 呼叫 modifyArray (陣列傳參考)
    modifyArray(a, SIZE);

    printf("Values of the modified array are:\n");
    // 列印修改後的陣列數值 (數值已改變)
    for (i = 0; i < SIZE; i++)
    {
        printf("%3d", a[i]);
    }
    printf("\n\n");

    // 呼叫 modifyElement (單一元素傳值)
    printf("Effects of passing array element by value:\n"
           "The value of a[3] is %d\n", a[3]);

    // 呼叫 modifyElement，並列印 a[3] 呼叫前後的值
    // 註：依據 slide 上的程式碼，這裡會因為 modifyElement 是 void 函式而導致編譯錯誤。
    // 但為還原 slide 邏輯，仍將其打出。
    printf("Value in modifyElement is %d\n"
           "The value of a[3] is %d\n",
           modifyElement(a[3]), a[3]);

    system("pause");
    return 0;
}

// Page 29 函式實作 1：陣列傳遞 (傳參考)
void modifyArray(int b[], int size)
{
    int j;
    for (j = 0; j < size; j++)
    {
        b[j] *= 2; // 直接修改原始陣列
    }
}

// Page 29 函式實作 2：單一元素傳遞 (傳值)
void modifyElement(int e)
{
    // e *= 2 僅修改了副本 e，不影響 main 中的 a[3]
    printf("Value in modifyElement is %d\n", e *= 2);
}
