#include <stdio.h>
#include <stdlib.h>

#define N 5

int graph[N][N] = {
    {0, 2, 0, 1, 0},
    {2, 0, 3, 2, 0},
    {0, 3, 0, 0, 1},
    {1, 2, 0, 0, 3},
    {0, 0, 1, 3, 0}
};

int h[N] = {7, 6, 2, 1, 0}; // heuristic

int open[N], closed[N];
int g[N], f[N], parent[N];

int getMin() {
    int min = 999, idx = -1;
    for (int i = 0; i < N; i++) {
        if (open[i] && f[i] < min) {
            min = f[i];
            idx = i;
        }
    }
    return idx;
}

void printPath(int node) {
    if (node == -1) return;
    printPath(parent[node]);
    printf("%d ", node);
}

void astar(int start, int goal) {
    for (int i = 0; i < N; i++) {
        open[i] = 0;
        closed[i] = 0;
        g[i] = 999;
        parent[i] = -1;
    }

    g[start] = 0;
    f[start] = h[start];
    open[start] = 1;

    while (1) {
        int current = getMin();
        if (current == -1) break;

        if (current == goal) {
            printf("°æ·Î: ");
            printPath(current);
            printf("\n");
            return;
        }

        open[current] = 0;
        closed[current] = 1;

        for (int i = 0; i < N; i++) {
            if (graph[current][i] > 0 && !closed[i]) {
                int newG = g[current] + graph[current][i];

                if (!open[i] || newG < g[i]) {
                    g[i] = newG;
                    f[i] = g[i] + h[i];
                    parent[i] = current;
                    open[i] = 1;
                }
            }
        }
    }
}

int main() {
    astar(0, 4);
    return 0;
}
