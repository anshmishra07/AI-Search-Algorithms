#include <stdio.h>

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
    int frontier[10];
    int frontierSize = 1;

    frontier[0] = start;

    printf("Beam Search Path:\n");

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
                if (graph[node][j]) {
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
                printf("%c ", 'A' + bestNodes[i]);
                frontier[frontierSize++] = bestNodes[i];
            }
        }
        printf("\n");
    }

    printf("Goal not found.\n");
    return 0;
}
