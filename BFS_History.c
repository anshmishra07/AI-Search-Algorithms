#include <stdio.h>
#include <stdbool.h>

int MAX_NODES = 7;
int START = 0;  
int GOAL = 6;  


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

void BFS_with_History(int start) {
    int queue[50];
    int front = 0, rear = 0;

    queue[rear++] = start;
    visited[start] = true;

    printf("BFS with History Order:\n");

    while (front < rear) {
        int current = queue[front++];
        printf("%c ", 'A' + current);

        if (current == GOAL) {
            printf("\nGoal Found: %c\n", 'A' + current);
            return;
        }

        for (int i = 0; i < MAX_NODES; i++) {
            if (graph[current][i] && !visited[i]) {
                queue[rear++] = i;
                visited[i] = true;
            }
        }
    }
}

int main() {
    for (int i = 0; i < MAX_NODES; i++) {
        visited[i] = false;
    }

    BFS_with_History(START);
    return 0;
}
