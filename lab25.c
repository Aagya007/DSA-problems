// WAP to implement Kruskal's Algorithm
#include<stdio.h>

#define MAX 10

int parent[MAX];

int find(int i){
    while(parent[i] != i)
        i = parent[i];
    return i;
}

void unionSet(int i, int j){
    int a = find(i);
    int b = find(j);
    parent[a] = b;
}

int main(){

    int n, cost[MAX][MAX];
    int mincost = 0;
    int i, j, a, b, u, v, min;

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

    for(i = 0; i < n; i++)
        parent[i] = i;

    printf("Edges in Minimum Spanning Tree:\n");

    int edgeCount = 0;

    while(edgeCount < n-1){

        min = 999;

        for(i = 0; i < n; i++){
            for(j = 0; j < n; j++){
                if(cost[i][j] < min){
                    min = cost[i][j];
                    a = u = i;
                    b = v = j;
                }
            }
        }

        u = find(u);
        v = find(v);

        if(u != v){
            printf("%d -> %d = %d\n", a, b, min);
            mincost += min;
            unionSet(u, v);
            edgeCount++;
        }

        cost[a][b] = cost[b][a] = 999;
    }

    printf("Minimum cost using kruskal algo = %d\n", mincost);

    return 0;
}