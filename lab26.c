// WAP to implement Prim's Algorithm
#include<stdio.h>

#define MAX 10

int main(){

    int cost[MAX][MAX];
    int visited[MAX] = {0};
    int n, i, j;
    int min, a, b, u, v;
    int mincost = 0;

    printf("Enter number of vertices: ");
    scanf("%d",&n);

    printf("Enter cost adjacency matrix:\n");

    for(i = 0; i < n; i++){
        for(j = 0; j < n; j++){
            scanf("%d",&cost[i][j]);
            if(cost[i][j] == 0)
                cost[i][j] = 999;
        }
    }

    visited[0] = 1;

    printf("Edges in Minimum Spanning Tree:\n");

    int edgeCount = 0;

    while(edgeCount < n-1){

        min = 999;

        for(i = 0; i < n; i++){
            if(visited[i] == 1){
                for(j = 0; j < n; j++){
                    if(visited[j] == 0 && cost[i][j] < min){
                        min = cost[i][j];
                        a = u = i;
                        b = v = j;
                    }
                }
            }
        }

        printf("%d -> %d = %d\n", a, b, min);

        visited[b] = 1;
        mincost += min;
        edgeCount++;
    }

    printf("Minimum cost using Prim's algo = %d\n", mincost);

    return 0;
}