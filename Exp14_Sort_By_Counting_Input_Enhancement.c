/* ---------------------------------------------------------------*/
/* Program to Implement Sort by Counting to determine run time */
/* experiment repeated for five different input Size */
/*-----------------------------------------------------------------*/

#include <stdio.h>
#include <time.h>
#include <windows.h>
int a[500], s[500];

void Sort_by_Counting(int n)
{
    int count[50];
    for (int i = 0; i <= n - 1; i++)
        count[i] = 0;
    for (int i = 0; i <= n - 2; i++)
        for (int j = i + 1; j <= n - 1; j++)
        {
            if (a[i] > a[j])
                count[i]++;
            else
                count[j]++;
            Sleep(150);
        }
    printf("\n\n\tCount of each element of the array with %d elements\n\t\tElement\t\t its count", n);
    for (int i = 0; i <= n - 1; i++)
    {
        s[count[i]] = a[i];
        printf("\n\t\ta[%d]=%d\t\t%d", i, a[i], count[i]);
    }
}

int main()
{
    clock_t beg, end;
    double t[5];
    printf("\n----------Sort By Counting----------\n");
    unsigned int k, i, j, p, in[5] = {5, 10, 15, 20, 25}, key;
    for (i = 0; i < in[i]; i++)
    {
        printf("\n\n\t%d.Before Sorting (Input Size = %d)", i + 1, in[i]);
        for (j = 0; j < in[i]; j++)
        {
            a[j] = rand() % 100;
            if (j % 10 == 0)
                printf("\n\t");
            printf("\t%d", a[j]);
        }
        beg = clock();
        Sort_by_Counting(in[i]);
        end = clock();
        t[i] = (double)((end - beg) / CLOCKS_PER_SEC);
        printf("\n\tAfter Sorting");
        for (j = 0; j < in[i]; j++)
        {
            if (j % 10 == 0)
                printf("\n\t");
            printf("\t%d", s[j]);
        }

        printf("\n\n\tTime Required %f", t[i]);
    }

    puts("\n\n----------------------Sort by Counting(Input Enhancement) - Empirical Analysis----------------------");
    printf("\n\t\tInput Size\t\t\tTime Required(in secs)");
    for (i = 0; i < 5; i++)
        printf("\n\t\t%d\t\t\t\t %2.6f", in[i], t[i]);
    puts("\nEnter Any key to return to the prog");
    getchar();
}
