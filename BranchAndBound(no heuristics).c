#include <stdio.h>
#include <stdbool.h>

int MAX_NODES = 6;
int START = 0;
int GOAL = 5;

int graph[6][6] = {
    {0, 2, 0, 1, 0, 0}, // A
    {2, 0, 3, 2, 0, 0}, // B
    {0, 3, 0, 0, 7, 0}, // C
    {1, 2, 0, 0, 3, 6}, // D
    {0, 0, 7, 3, 0, 1}, // E
    {0, 0, 0, 6, 1, 0}  // F
};

// Heuristic values to goal (F)
int heuristic[6] = {7, 6, 4, 5, 1, 0};

void branchAndBound() {
    bool visited[6] = {false};
    int queue[50];        // store node numbers
    int cost[50];         // cost so far
    int est_total[50];    // cost so far + heuristic

    int front = 0, rear = 0;

    queue[rear] = START;
    cost[rear] = 0;
    est_total[rear] = heuristic[START];
    rear++;

    while (front < rear) {
        // Find node with smallest estimated total
        int best = front;
        for (int i = front; i < rear; i++) {
            if (est_total[i] < est_total[best]) {
                best = i;
            }
        }

        // Swap best with front
        int temp_node = queue[front];
        int temp_cost = cost[front];
        int temp_est = est_total[front];

        queue[front] = queue[best];
        cost[front] = cost[best];
        est_total[front] = est_total[best];

        queue[best] = temp_node;
        cost[best] = temp_cost;
        est_total[best] = temp_est;

        int node = queue[front];
        int node_cost = cost[front];
        front++;

        if (visited[node]) {
            continue;
        }

        visited[node] = true;
        printf("%c (cost=%d, est=%d)\n", 'A' + node, node_cost, node_cost + heuristic[node]);

        if (node == GOAL) {
            printf("Goal Found: %c with total cost %d\n", 'A' + node, node_cost);
            return;
        }

        for (int i = 0; i < MAX_NODES; i++) {
            if (graph[node][i] > 0 && !visited[i]) {
                queue[rear] = i;
                cost[rear] = node_cost + graph[node][i];
                est_total[rear] = cost[rear] + heuristic[i];
                rear++;
            }
        }
    }
}

int main() {
    printf("Branch and Bound with Cost + Estimation + Heuristics:\n");
    branchAndBound();
    return 0;
}
