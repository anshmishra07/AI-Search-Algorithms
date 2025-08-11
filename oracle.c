#include <stdio.h>

int main() {
    
    int nodes = 7;

   
    int start = 0; 
    int goal = 6;  

    
    int path[] = {0, 3, 6};  // A -> D -> G
    int pathLength = sizeof(path) / sizeof(path[0]);

    printf("Oracle Search Path:\n");
    for (int i = 0; i < pathLength; i++) {
        printf("%c ", 'A' + path[i]);
    }

    
    if (path[pathLength - 1] == goal) {
        printf("\nGoal Found: %c\n", 'A' + goal);
    } else {
        printf("\nGoal not found.\n");
    }

    return 0;
}
