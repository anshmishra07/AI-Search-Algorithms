#include <stdio.h>
#include <stdbool.h>

int MAX = 6;
int start = 0;
int goal = 5;

int graph[6][6] = {
    {0, 2, 0, 1, 0, 0},
    {2, 0, 3, 2, 0, 0},
    {0, 3, 0, 0, 7, 0},
    {1, 2, 0, 0, 3, 6},
    {0, 0, 7, 3, 0, 1},
    {0, 0, 0, 6, 1, 0}
};

int h[6] = {7, 6, 4, 5, 1, 0}; 

void astar() {
    bool visited[6] = {false};
    int q[50], g[50], f[50];
    int front = 0, rear = 0;

    q[rear] = start;
    g[rear] = 0;
    f[rear] = h[start];
    rear++;

    while (front < rear) {
        int best = front;
        for (int i = front; i < rear; i++) {
            if (f[i] < f[best]) best = i;
        }

        int tempN = q[front]; q[front] = q[best]; q[best] = tempN;
        int tempG = g[front]; g[front] = g[best]; g[best] = tempG;
        int tempF = f[front]; f[front] = f[best]; f[best] = tempF;

        int node = q[front];
        int cost = g[front];
        front++;

        if (visited[node]) continue;
        visited[node] = true;

        printf("%c\n", 'A' + node);

        if (node == goal) {
            printf("Reached %c with cost %d\n", 'A' + node, cost);
            break;
        }

        for (int i = 0; i < MAX; i++) {
            if (graph[node][i] && !visited[i]) {
                q[rear] = i;
                g[rear] = cost + graph[node][i];
                f[rear] = g[rear] + h[i];
                rear++;
            }
        }
    }
}

int main() {
    astar();
    return 0;
}
