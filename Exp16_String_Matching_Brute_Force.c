/* ----------------------------------------------------------------*/
/* Program to Implement Brute-Force String Matching Algorithm */
/*------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>
#include <time.h>
#include <windows.h>

char text[100], pattern[50];

int bruteForceStringMatch()
{
    int n = strlen(text);
    int m = strlen(pattern);

    for (int i = 0; i <= n - m; i++)
    {
        int j = 0;
        while ((j < m) && (text[i + j] == pattern[j]))
        {
            Sleep(100);
            j++;
        }
        if (j == m)
            return i;
    }
    return -1;
}

int main()
{
    printf("Enter text: ");
    gets(text);
    printf("Enter pattern: ");
    fflush(stdin);
    gets(pattern);
    clock_t start, end;
    double cpu_time_used;
    start = clock();
    int result = bruteForceStringMatch();
    end = clock();
    cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;
    if (result != -1)
        printf("\nPattern found at index %d\n", result);
    else
        printf("\nPattern not found\n");
    printf("\nExecution time: %f seconds\n\n\n", cpu_time_used);
    return 0;
}
