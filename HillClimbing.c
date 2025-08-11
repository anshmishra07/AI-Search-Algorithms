#include <stdio.h>

int main() {
    int maxNodes = 7;
    int start = 0;
    int goal = 6;

    int graph[7][7] = {
         {0, 1, 1, 1, 0, 0, 0},
    {1, 0, 0, 0, 1, 1, 0}, 
    {1, 0, 0, 0, 0, 0, 0}, 
    {1, 0, 0, 0, 0, 0, 1}, 
    {0, 1, 0, 0, 0, 0, 0}, 
    {0, 1, 0, 0, 0, 0, 0}, 
    {0, 0, 0, 1, 0, 0, 0} 
    };

    int heuristic[7] = {6, 5, 3, 2, 4, 5, 0};

    int current = start;
    printf("Hill Climbing Path:\n");

    while (1) {
        printf("%c ", 'A' + current);

        if (current == goal) {
            printf("\nGoal Found!\n");
            break;
        }

        int next = -1;
        int bestHeuristic = 999;

        for (int i = 0; i < maxNodes; i++) {
            if (graph[current][i] && heuristic[i] < bestHeuristic) {
                bestHeuristic = heuristic[i];
                next = i;
            }
        }

        if (next == -1 || heuristic[next] >= heuristic[current]) {
            printf("\nNo better neighbor found. Stuck at local optimum.\n");
            break;
        }

        current = next;
    }

    return 0;
}
