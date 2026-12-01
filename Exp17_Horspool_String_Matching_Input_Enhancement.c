/* -------------------------------------------------------------------------*/
/* Program to Implement Horspool Algorithm - by Input Enhancement Technique */
/*---------------------------------------------------------------------------*/

#include <stdio.h>
#include <conio.h>
#include <string.h>
#include <process.h>
#define MAX 256

int t[MAX];

void shifttable(char pattern[])
{
    int i, j, m;
    m = strlen(pattern);
    for (i = 0; i < MAX; i++)
        t[i] = m;
    for (j = 0; j < m - 1; j++)
        t[pattern[j]] = m - 1 - j;
}

int Horspool(char text[], char pattern[])
{
    int i, j, k, m, n;
    n = strlen(text);
    m = strlen(pattern);
    i = m - 1;
    while (i < n)
    {
        k = 0;
        while ((k < m) && (pattern[m - 1 - k] == text[i - k]))
            k++;
        if (k == m)
            return (i - m + 1);
        else
            i = i + t[text[i]];
    }
    return -1;
}

void main()
{
    char text[1000], pattern[100];
    int pos;
    do
    {

        printf("\n\n ****** String Matching Algorithm - Implementation of Horspool ******* \n\n");
        printf("\n\n Enter the text: \t");
        gets(text);
        printf("\n\n Enter the pattern to be searched :");
        gets(pattern);
        shifttable(pattern);
        pos = Horspool(text, pattern);
        if (pos >= 0)
            printf("\n\n Pattern [ %s ] FOUND AT ---> %d POSITION \n\n", pattern, pos + 1);
        else
            printf("\n\n Pattern not found \n\n");
        printf("\n\n DO YOU WANT TO CONTINUE [Y/N] : : ");
    } while (getch() == 'y');
}
