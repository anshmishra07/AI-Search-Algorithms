#include <stdio.h>
#include <stdbool.h>

int main() {
    int maxNodes = 7;
    int beamWidth = 2;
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
    bool visited[7] = {false};

    int frontier[10];
    int frontierSize = 1;
    frontier[0] = start;
    visited[start] = true;

    printf("Beam Search with History Path:\n");

    while (frontierSize > 0) {
        int bestNodes[beamWidth];
        int bestScores[beamWidth];
        for (int i = 0; i < beamWidth; i++) {
            bestNodes[i] = -1;
            bestScores[i] = 999;
        }

        for (int i = 0; i < frontierSize; i++) {
            int node = frontier[i];
            if (node == goal) {
                printf("%c\nGoal Found!\n", 'A' + node);
                return 0;
            }
            for (int j = 0; j < maxNodes; j++) {
                if (graph[node][j] && !visited[j]) {
                    int h = heuristic[j];
                    for (int k = 0; k < beamWidth; k++) {
                        if (h < bestScores[k]) {
                            for (int l = beamWidth - 1; l > k; l--) {
                                bestScores[l] = bestScores[l - 1];
                                bestNodes[l] = bestNodes[l - 1];
                            }
                            bestScores[k] = h;
                            bestNodes[k] = j;
                            break;
                        }
                    }
                }
            }
        }

        frontierSize = 0;
        for (int i = 0; i < beamWidth; i++) {
            if (bestNodes[i] != -1) {
                visited[bestNodes[i]] = true;
                printf("%c ", 'A' + bestNodes[i]);
                frontier[frontierSize++] = bestNodes[i];
            }
        }
        printf("\n");
    }

    printf("Goal not found.\n");
    return 0;
}
