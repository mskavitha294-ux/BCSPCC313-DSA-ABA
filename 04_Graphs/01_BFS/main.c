#include <stdio.h>

int graph[5][5] = {
    {0,1,1,0,0},
    {1,0,0,1,0},
    {1,0,0,0,1},
    {0,1,0,0,0},
    {0,0,1,0,0}
};
int visited[5] = {0};
int queue[5], front = -1, rear = -1;

void enqueue(int v) {
    if (front == -1) front = 0;
    queue[++rear] = v;
}

int dequeue() {
    return queue[front++];
}

void bfs(int start) {
    visited[start] = 1;
    enqueue(start);
    while (front <= rear) {
        int v = dequeue();
        printf("%d ", v);
        for (int i = 0; i < 5; i++) {
            if (graph[v][i] && !visited[i]) {
                visited[i] = 1;
                enqueue(i);
            }
        }
    }
}

int main() {
    bfs(0);
    return 0;
}