#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
int BinSearch(int a[], int l, int h, int k)
{
    Sleep(1);
    if (l > h)
        return -1;
    int mid = (l + h) / 2;
    if (a[mid] == k)
        return mid;
    else if (k < a[mid])
        return BinSearch(a, l, mid - 1, k);
    else
        BinSearch(a, mid + 1, h, k);
}
int main()
{
    time_t beg, end;
    int key, n[] = {10, 20, 30, 40, 50}, a[50], pos;
    for (int i = 0; i < n[4]; i++)
        a[i] = i + 1;
    printf("\n Input Size \t\t key found at position \t\t\tTime(milli seconds)");
    for (int j = 0; j < 5; j++)
    {

        key = n[j];
        beg = clock();
        pos = BinSearch(a, 0, n[j] - 1, key);
        end = clock();
        printf("\n %d \t\t\tkey = %d, found at %d position\t\t %.3f milli seconds", n[j], n[j], pos + 1, (double)(end - beg) / CLOCKS_PER_SEC * 1000);
    }
}
