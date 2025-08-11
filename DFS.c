#include <stdio.h>

int N = 7;
int Start = 0;
int G = 6;

int graph[7][7] = {
    {0, 1, 1, 1, 0, 0, 0}, 
    {1, 0, 0, 0, 1, 1, 0}, 
    {1, 0, 0, 0, 0, 0, 0}, 
    {1, 0, 0, 0, 0, 0, 1}, 
    {0, 1, 0, 0, 0, 0, 0}, 
    {0, 1, 0, 0, 0, 0, 0}, 
    {0, 0, 0, 1, 0, 0, 0}  
};

int visited[7];

void DFS(int node) {
    printf("%c ", 'A' + node);
    visited[node] = 1;

    if (node == G) {
        printf("\n");
        printf("Goal Found\n");
        return;
    }

    for (int i = 0; i < N; i++) {
        if (graph[node][i] && !visited[i]) {
            DFS(i);
        }
    }
}

int main() {
    for (int i = 0; i < N; i++) visited[i] = 0;

    printf("DFS Traversal Order:\n");
    DFS(Start);

    return 0;
}
