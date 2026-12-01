/* ----------------------------------------------------------------*/
/* Program to Implement Merge Sort to determine run time */
/* Experiment is Repeated for five different input Size */
/*------------------------------------------------------------------*/
#include <stdio.h>
#include <time.h>
#include <windows.h>
int A[500];

void Merge(int B[], int p, int C[], int q, int A[])
{
    int i = 0, j = 0, k = 0;

    // Merge while both arrays have elements
    while (i < p && j < q)
    {
        Sleep(100);
        if (B[i] <= C[j])
        {
            A[k] = B[i];
            i++;
        }
        else
        {
            A[k] = C[j];
            j++;
        }
        k++;
    }

    // Copy remaining elements
    if (i == p)
        while (j < q)
            A[k++] = C[j++];
    else
        while (i < p)
            A[k++] = B[i++];
}

void MergeSort(int A[], int n)
{
    if (n > 1)
    {
        int mid = n / 2;

        int B[mid];
        int C[n - mid];

        // Copy first half into B
        for (int i = 0; i < mid; i++)
            B[i] = A[i];

        // Copy second half into C
        for (int i = mid; i < n; i++)
            C[i - mid] = A[i];

        // Recursive calls
        MergeSort(B, mid);
        MergeSort(C, n - mid);

        // Merge B and C back into A
        Merge(B, mid, C, n - mid, A);
    }
}

int main()
{
    clock_t beg, end;
    double t[5];
    printf("\n----------Merge Sort----------\n");
    unsigned int k, i, j, p, in[5] = {10, 15, 20, 25, 30}, key;
    for (i = 0; i < in[i]; i++)
    {
        printf("\n\n%d.No. of Elements in the Array = %d\n\n\tBefore Sorting...", i + 1, in[i]);
        for (j = 0; j < in[i]; j++)
        {
            if (j % 10 == 0)
                printf("\n\t\t");
            A[j] = rand() % 100;
            printf("%d\t", A[j]);
        }
        beg = clock();
        MergeSort(A, in[i]);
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
    puts("\n\n--------------------------Merge Sort - Empirical Analysis--------------------------");
    printf("\n\t\tInput Size\t\t\tTime Required(in secs)");
    for (i = 0; i < 5; i++)
        printf("\n\t\t%d\t\t\t\t %2.6f", in[i], t[i]);
    puts("\nEnter Any key to return to the prog");
    getchar();
}
