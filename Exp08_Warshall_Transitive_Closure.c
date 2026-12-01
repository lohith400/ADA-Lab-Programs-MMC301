/*-------------------------------------------------------------------------*/
/* Program to find Transitive Closure of a graph using Dynamic Programming */
/* Implementation of Warshall's Algorithm */
/*-------------------------------------------------------------------------*/

#include <stdio.h>
int R[10][10], n;

void Warshall()
{
    for (int k = 1; k <= n; k++)
    {
        printf("\nvertex %d introduced as intermediate \n", k);
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                R[i][j] = R[i][j] || (R[i][k] && R[k][j]);
                printf("%d\t", R[i][j]);
            }
            printf("\n");
        }
    }
    getch();
}

void main()
{
    printf("Program to find Transitive Closure of a graph\n");
    printf("Enter number of nodes in the graph: ");
    scanf("%d", &n);
    printf("Enter Adjacency matrix of the graph: \n");
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            scanf("%d", &R[i][j]);
    Warshall();
}
