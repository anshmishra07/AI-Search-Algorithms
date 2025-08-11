#include <stdio.h>
#include <stdbool.h>

struct Node {
    int vertex;
    int g; 
    int h; 
    int f; 
};

int main() {
    int n = 7;
    int start = 0; // A
    int goal = 6;  // G

    
    int graph[7][7] = {
        {0, 2, 4, 1, 0, 0, 0},
        {2, 0, 0, 0, 7, 3, 0},
        {4, 0, 0, 0, 0, 0, 0},
        {1, 0, 0, 0, 0, 0, 5},
        {0, 7, 0, 0, 0, 0, 0},
        {0, 3, 0, 0, 0, 0, 0},
        {0, 0, 0, 5, 0, 0, 0}
    };


    int h[7] = {6, 4, 7, 3, 6, 4, 0};

    bool visited[7] = {false};
    struct Node queue[50];
    int front = 0, rear = 0;


    queue[rear++] = (struct Node){start, 0, h[start], h[start]};

    printf("Branch & Bound + Cost + Estimation + Heuristics:\n");

    while (front < rear) {
        
        for (int i = front; i < rear - 1; i++) {
            for (int j = i + 1; j < rear; j++) {
                if (queue[i].f > queue[j].f) {
                    struct Node temp = queue[i];
                    queue[i] = queue[j];
                    queue[j] = temp;
                }
            }
        }

        struct Node current = queue[front++];
        printf("Visiting %c (g=%d, h=%d, f=%d)\n",
               'A' + current.vertex, current.g, current.h, current.f);

        if (current.vertex == goal) {
            printf("Goal found! Total cost: %d\n", current.g);
            break;
        }

        if (visited[current.vertex]) continue;
        visited[current.vertex] = true;

        for (int i = 0; i < n; i++) {
            if (graph[current.vertex][i] > 0 && !visited[i]) {
                int g_new = current.g + graph[current.vertex][i];
                int h_new = h[i];
                queue[rear++] = (struct Node){i, g_new, h_new, g_new + h_new};
            }
        }
    }
    return 0;
}
