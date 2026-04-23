#include <stdio.h>

#define MAX 8

int queue[MAX];
int front = 0;
int rear = 0;

int isFull(){
    return (rear + 1) % MAX == front;
}

int isEmpty(){
    return front == rear;
}

void enqueue(int x){
    if(isFull()){
        printf("가득 참\n");
        return;
    }
    rear = (rear + 1) % MAX;
    queue[rear] = x;
}

int dequeue(){
    if(isEmpty()){
        printf("비어 있음\n");
        return -1;
    }
    front = (front + 1) % MAX;
    return queue[front];
}

int main(){
    enqueue(10);
    enqueue(20);
    enqueue(30);

    printf("%d\n", dequeue());
    printf("%d\n", dequeue());
}
