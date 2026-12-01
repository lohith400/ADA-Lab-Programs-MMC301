#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
void linear(int a[], int key, int num)
{
    for (int i = 0; i < num; i++)
    {
        Sleep(1);
        if (a[i] == key)
        {
            printf("Key = %d found at %d index", key, i);
            return;
        }
    }
    printf("unsuccessful search");
}

int main()
{
    clock_t beg, end;
    unsigned long int key, n[] = {10, 20, 30, 40, 50}, a[50];
    for (int i = 0; i < n[4]; i++)
        a[i] = i + 1;
    printf("\nInput Size\t key found at index\t\t\tTime (Milliseconds)");
    for (int j = 0; j < 5; j++)
    {
        key = n[j];
        beg = clock();
        printf("\n%d\t\t ", n[j]);
        linear(a, key, n[j]);
        end = clock();
        printf("\t\t %.3f", (double)(end - beg) / CLOCKS_PER_SEC * 1000);
    }
}
