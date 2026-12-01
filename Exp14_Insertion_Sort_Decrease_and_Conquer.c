/* ----------------------------------------------------------------*/
/* Program to Implement Merge Sort to determine run time */
/* Experiment is Repeated for five different input Size */
/*------------------------------------------------------------------*/
#include <stdio.h>
#include <time.h>
#include <windows.h>
int A[500];

void InsertionSort(int n)
{
    for (int i = 1; i < n; i++)
    {
        int v = A[i];
        int j = i - 1;
        while ((j >= 0) && (A[j] > v))
        {
            A[j + 1] = A[j];
            j = j - 1;
            Sleep(100);
        }
        A[j + 1] = v;
    }
}

int main()
{
    clock_t beg, end;
    double t[5];
    printf("\n----------Insertion Sort----------\n");
    unsigned int i, j, in[5] = {5, 10, 15, 20, 25};
    for (i = 0; i < in[i]; i++)
    {
        printf("\n\n%d.No. of Elements in the Array = %d\n\n\tBefore Sorting...", i + 1, in[i]);
        for (j = 0; j < in[i]; j++)
        {
            if (j % 10 == 0)
                printf("\n\t\t");
            A[j] = in[i] - j;
            printf("%d\t", A[j]);
        }
        beg = clock();
        InsertionSort(in[i]);
        end = clock();
        t[i] = (double)((end - beg) / CLOCKS_PER_SEC);
        printf("\n\tAfter Sorting...\n");
        for (j = 0; j < in[i]; j++)
        {
            if (j % 10 == 0)
                printf("\n\t\t");
            printf("%d\t", A[j]);
        }
        printf("\n\n\tTime Required %f", t[i]);
    }
    puts("\n\n--------------------------Insertion Sort - Empirical Analysis in Worst Case--------------------------");
    printf("\n\t\tInput Size\t\t\tTime Required(in secs)");
    for (i = 0; i < 5; i++)
        printf("\n\t\t%d\t\t\t\t %2.6f", in[i], t[i]);
    puts("\nEnter Any key to return to the prog");
    getchar();
}
