/* ----------------------------------------------------------------*/
/* Program to Implement Selection Sort to determine run time */
/* Experiment is repeated for five different input Size */
/*------------------------------------------------------------------*/
#include <stdio.h>
#include <time.h>
#include <windows.h>
int A[500];

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int Partition(int A[], int l, int r)
{
    int p = A[l];  // pivot = first element
    int i = l;     // left pointer starts at l
    int j = r + 1; // right pointer starts just past r

    while (1)
    {
        do
        {
            Sleep(100);
            i++;
        } while (i <= r && A[i] < p);

        // Move j left until we find element <= p
        do
        {
            Sleep(100);
            j--;
        } while (j >= l && A[j] > p);

        // If pointers crossed, stop
        if (i >= j)
            break;
        // Swap elements at i and j
        swap(&A[i], &A[j]);
    }

    // Place pivot in correct position: swap with element at j
    swap(&A[l], &A[j]);

    return j; // split position
}

// Quicksort recursive function
void QuickSort(int A[], int l, int r)
{
    if (l < r)
    {
        int s = Partition(A, l, r); // s is the split position
        QuickSort(A, l, s - 1);     // sort left part
        QuickSort(A, s + 1, r);     // sort right part
    }
}

int main()
{
    clock_t beg, end;
    double t[5];
    printf("\n----------Quick Sort----------\n");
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
        QuickSort(A, 0, in[i] - 1);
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
    puts("\n\n-----------------------Quick Sort - Empirical Analysis in Worst Case--------------------------");
    printf("\n\t\tInput Size\t\t\tTime Required(in secs)");
    for (i = 0; i < 5; i++)
        printf("\n\t\t%d\t\t\t\t %2.6f", in[i], t[i]);
    puts("\nEnter Any key to return to the prog");
    getchar();
}
