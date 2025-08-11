#include <stdio.h>
#include <limits.h>
#include <stdbool.h>

#define INF INT_MAX


int graph[7][7] = {
    {0, 2, 4, 1, 0, 0, 0},
    {2, 0, 0, 0, 7, 3, 0},
    {4, 0, 0, 0, 0, 0, 0},
    {1, 0, 0, 0, 0, 0, 5},
    {0, 7, 0, 0, 0, 0, 0},
    {0, 3, 0, 0, 0, 0, 0},
    {0, 0, 0, 5, 0, 0, 0}
};

int main() {
    int nodes = 7;
    int start = 0; 
    int goal = 6;  
    int cost[7];
    bool visited[7];

    
    for (int i = 0; i < nodes; i++) {
        cost[i] = INF;
        visited[i] = false;
    }

    cost[start] = 0;

    printf("Branch and Bound (Cost Only) Path:\n");

    for (int count = 0; count < nodes - 1; count++) {
        // Find unvisited node with smallest cost
        int minCost = INF, u = -1;
        for (int i = 0; i < nodes; i++) {
            if (!visited[i] && cost[i] < minCost) {
                minCost = cost[i];
                u = i;
            }
        }

        if (u == -1) break;
        visited[u] = true;
        printf("%c ", 'A' + u);

        if (u == goal) {
            printf("\nGoal Found: %c with cost %d\n", 'A' + goal, cost[goal]);
            break;
        }

        
        for (int v = 0; v < nodes; v++) {
            if (graph[u][v] && !visited[v] && cost[u] + graph[u][v] < cost[v]) {
                cost[v] = cost[u] + graph[u][v];
            }
        }
    }

    return 0;
}
