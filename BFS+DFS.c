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

void bfs_dfs_hybrid(int start, int goal) {
    printf("BFS + DFS Hybrid - alternating strategies\n");
    int queue[100], stack[100];
    int front = 0, rear = 0, top = 0;
    int use_bfs = 1;  // 1 for BFS.... 0 for DFS
    
    queue[rear++] = start;
    stack[top++] = start;
    
    while ((front < rear) || (top > 0)) {
        int current;
        
        if (use_bfs && front < rear) {
            current = queue[front++];
            printf("BFS: Visiting node %d\n", current);
        } else if (!use_bfs && top > 0) {
            current = stack[--top];
            printf("DFS: Visiting node %d\n", current);
        } else {
            use_bfs = !use_bfs;
            continue;
        }
        
        if (current == goal) {
            printf("FOUND GOAL at node %d!\n", current);
            return;
        }
        
        for (int i = 0; i < 10; i++) {
            if (graph[current][i] == 1) {
                queue[rear++] = i;
                stack[top++] = i;
            }
        }
        
        use_bfs = !use_bfs;  
    }
    
    printf("Goal not found\n");
}

