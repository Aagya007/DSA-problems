// WAP to implement DFS and BFS in Graph
#include<stdio.h>

int adj[10][10], visited[10];
int n;

void DFS(int v){
    printf("%d ", v);
    visited[v] = 1;

    for(int i = 0; i < n; i++){
        if(adj[v][i] == 1 && visited[i] == 0){
            DFS(i);
        }
    }
}

void BFS(int v){

    int queue[10], front = 0, rear = 0;

    queue[rear++] = v;
    visited[v] = 1;

    while(front < rear){

        int node = queue[front++];
        printf("%d ", node);

        for(int i = 0; i < n; i++){
            if(adj[node][i] == 1 && visited[i] == 0){
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }
}

int main(){

    int start, i, j;

    printf("Enter number of vertices: ");
    scanf("%d",&n);

    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++){
        for(j = 0; j < n; j++){
            scanf("%d",&adj[i][j]);
        }
    }

    printf("Enter starting vertex: ");
    scanf("%d",&start);

    for(i = 0; i < n; i++)
        visited[i] = 0;

    printf("DFS Traversal: ");
    DFS(start);

    for(i = 0; i < n; i++)
        visited[i] = 0;

    printf("\nBFS Traversal: ");
    BFS(start);

    return 0;
}