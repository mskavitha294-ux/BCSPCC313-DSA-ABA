#include <stdio.h>
#include <limits.h>

int graph[5][5] = {
    {0,10,3,0,0},
    {0,0,1,2,0},
    {0,4,0,8,2},
    {0,0,0,0,7},
    {0,0,0,9,0}
};

void dijkstra(int start) {
    int dist[5], visited[5] = {0};
    for (int i = 0; i < 5; i++) dist[i] = INT_MAX;
    dist[start] = 0;

    for (int count = 0; count < 5; count++) {
        int u = -1, min = INT_MAX;
        for (int i = 0; i < 5; i++) {
            if (!visited[i] && dist[i] < min) {
                min = dist[i];
                u = i;
            }
        }
        visited[u] = 1;
        for (int v = 0; v < 5; v++) {
            if (graph[u][v] && !visited[v] && dist[u] + graph[u][v] < dist[v]) {
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    for (int i = 0; i < 5; i++) {
        printf("0 -> %d = %d\n", i, dist[i]);
    }
}

int main() {
    dijkstra(0);
    return 0;
}