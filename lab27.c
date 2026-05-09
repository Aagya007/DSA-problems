// WAP to implement Dijkstra's Algorithm
#include<stdio.h>

#define MAX 10
#define INF 999

int main(){

    int cost[MAX][MAX];
    int dist[MAX];
    int visited[MAX] = {0};
    int n, i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d",&n);

    printf("Enter cost adjacency matrix:\n");

    for(i = 0; i < n; i++){
        for(j = 0; j < n; j++){
            scanf("%d",&cost[i][j]);

            if(cost[i][j] == 0 && i != j)
                cost[i][j] = INF;
        }
    }

    printf("Enter starting vertex: ");
    scanf("%d",&start);

    for(i = 0; i < n; i++){
        dist[i] = cost[start][i];
    }

    visited[start] = 1;
    dist[start] = 0;

    for(int count = 1; count < n; count++){

        int min = INF, next;

        for(i = 0; i < n; i++){
            if(!visited[i] && dist[i] < min){
                min = dist[i];
                next = i;
            }
        }

        visited[next] = 1;

        for(i = 0; i < n; i++){
            if(!visited[i] && dist[next] + cost[next][i] < dist[i]){
                dist[i] = dist[next] + cost[next][i];
            }
        }
    }

    printf("Shortest distances from vertex %d:\n", start);

    for(i = 0; i < n; i++){
        printf("%d -> %d = %d\n", start, i, dist[i]);
    }

    return 0;
}