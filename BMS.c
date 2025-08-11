#include <stdio.h>

int main() {
    int N = 7;
    int START = 0;
    int GOAL = 6;

    int graph[7][7] = {
        {0, 1, 1, 1, 0, 0, 0}, // A
        {1, 0, 0, 0, 1, 1, 0}, // B
        {1, 0, 0, 0, 0, 0, 0}, // C
        {1, 0, 0, 0, 0, 0, 1}, // D
        {0, 1, 0, 0, 0, 0, 0}, // E
        {0, 1, 0, 0, 0, 0, 0}, // F
        {0, 0, 0, 1, 0, 0, 0}  // G
    };

    int visited[7] = {0};
    int path[7];

    void BMS(int node, int len) {
        path[len] = node;
        if (node == GOAL) {
            for (int i = 0; i <= len; i++) printf("%c ", 'A' + path[i]);
            printf("(Goal)\n");
        }
        visited[node] = 1;
        for (int i = 0; i < N; i++) {
            if (graph[node][i] && !visited[i]) {
                BMS(i, len + 1);
            }
        }
        visited[node] = 0; // backtrack
    }

    BMS(START, 0);
    return 0;
}
