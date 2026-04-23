#include <stdio.h>

int graph[5][5] = {
    {0,1,1,0,0},
    {1,0,1,1,0},
    {1,1,0,0,1},
    {0,1,0,0,1},
    {0,0,1,1,0}
};

int visited[5] = {0};

void dfs(int v){
    visited[v] = 1;
    printf("%d ", v);

    for(int i=0;i<5;i++){
        if(graph[v][i] && !visited[i]){
            dfs(i);
        }
    }
}

int main(){
    dfs(0);
    return 0;
}
