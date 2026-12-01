/*-------------------------------------------------------------------------*/
/* Program to find All Pairs Shortest Path of a weighted graph using DP */
/* Implementation of Floyd's Algorithm */
/*-------------------------------------------------------------------------*/

#include <stdio.h>
int D[10][10], n;
int min(int a, int b)
{
    if (a < b)
        return a;
    else
        return b;
}

void Floyd()
{
    for (int k = 1; k <= n; k++)
    {
        printf("\n\nvertex %d introduced as intermediate \n", k);
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                D[i][j] = min(D[i][j], (D[i][k] + D[k][j]));
                printf("%d\t", D[i][j]);
            }
            printf("\n");
        }
        getch();
    }
}

void main()
{
    printf("Enter number of nodes in the graph: ");
    scanf("%d", &n);
    printf("Enter Cost Adjacency matrix of the graph: \n");
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            scanf("%d", &D[i][j]);
    Floyd();
}
