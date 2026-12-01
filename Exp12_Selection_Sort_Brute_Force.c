/* ----------------------------------------------------------------*/
/* Program to Implement Selection Sort to determine run time */
/* Repeated for five different input Size */
/*------------------------------------------------------------------*/
#include <stdio.h>
#include <time.h>
#include <windows.h>
int a[500];

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
void Select_Sort(int n)
{

    for (int i = 0; i <= n - 2; i++)
    {
        int min = i;
        for (int j = i + 1; j <= n - 1; j++)
        {
            if (a[j] < a[min])
                min = j;
            Sleep(150);
        }

        swap(&a[i], &a[min]);
    }
}

int main()
{
    clock_t beg, end;
    double t[5];
    printf("\n----------Selection Sort----------\n");
    unsigned int k, i, j, p, in[5] = {5, 10, 15, 20, 25}, key;
    for (i = 0; i < in[i]; i++)
    {
        printf("\n\n%d.No. of Elements in the Array = %d\n\n\tBefore Sorting...", i + 1, in[i]);
        for (j = 0; j < in[i]; j++)
        {
            if (j % 10 == 0)
                printf("\n\t\t");
            a[j] = rand() % 100;
            printf("%d\t", a[j]);
        }
        beg = clock();
        Select_Sort(in[i]);
        end = clock();
        t[i] = (double)((end - beg) / CLOCKS_PER_SEC);
        printf("\n\tAfter Sorting...\n");
        for (j = 0; j < in[i]; j++)
        {
            if (j % 10 == 0)
                printf("\n\t\t");
            printf("%d\t", a[j]);
        }
        printf("\n\n\tTime Required %f", t[i]);
    }
    puts("\n\n--------------------------Selection Sort - Empirical Analysis--------------------------");
    printf("\n\t\tInput Size\t\t\tTime Required(in secs)");
    for (i = 0; i < 5; i++)
        printf("\n\t\t%d\t\t\t\t %2.6f", in[i], t[i]);
    puts("\nEnter Any key to return to the prog");
    getchar();
}
