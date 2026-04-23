#include <stdio.h>

int graph[5][5] = {
    {0,1,1,0,0},
    {1,0,1,1,0},
    {1,1,0,0,1},
    {0,1,0,0,1},
    {0,0,1,1,0}
};

int visited[5] = {0};

void bfs(int start){
    int queue[10], front=0, rear=0;
    queue[rear++] = start;
    visited[start] = 1;

    while(front < rear){
        int v = queue[front++];
        printf("%d ", v);

        for(int i=0;i<5;i++){
            if(graph[v][i] && !visited[i]){
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }
}

int main(){
    bfs(0);
    return 0;
}
