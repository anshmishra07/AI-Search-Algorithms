#include <stdio.h>

int graph[10][10] = {
    {0, 1, 1, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 1, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 1, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 1, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 1, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0}
};

void breadth_first_search(int start, int goal) {
    printf("Breadth First Search - level by level\n");
    int queue[100];
    int front = 0, rear = 0;
    
    queue[rear++] = start;
    
    while (front < rear) {
        int current = queue[front++];
        printf("Visiting node %d\n", current);
        
        if (current == goal) {
            printf("FOUND GOAL at node %d!\n", current);
            return;
        }
        
        for (int i = 0; i < 10; i++) {
            if (graph[current][i] == 1) {
                queue[rear++] = i;
            }
        }
    }
    
    printf("Goal not found\n");
}

int main() {
    breadth_first_search(0, 7);
    return 0;
}

