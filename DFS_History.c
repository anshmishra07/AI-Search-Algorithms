#include <stdio.h>
#include <stdbool.h>

int MAX_NODES = 7;
int START = 0;  
int GOAL = 6;  

// Adjacency matrix for the graph
int graph[7][7] = {
    {0, 1, 1, 1, 0, 0, 0},
    {1, 0, 0, 0, 1, 1, 0}, 
    {1, 0, 0, 0, 0, 0, 0}, 
    {1, 0, 0, 0, 0, 0, 1}, 
    {0, 1, 0, 0, 0, 0, 0}, 
    {0, 1, 0, 0, 0, 0, 0}, 
    {0, 0, 0, 1, 0, 0, 0} 
};

bool visited[7];

void DFS_with_History(int current) {
    visited[current] = true;
    printf("%c ", 'A' + current);

    if (current == GOAL) {
        printf("\nGoal Found: %c\n", 'A' + current);
        return;
    }

    for (int i = 0; i < MAX_NODES; i++) {
        if (graph[current][i] && !visited[i]) {
            DFS_with_History(i);
        }
    }
}

int main() {
    for (int i = 0; i < MAX_NODES; i++) {
        visited[i] = false;
    }

    printf("DFS with History Order:\n");
    DFS_with_History(START);

    return 0;
}
