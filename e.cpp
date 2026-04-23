#include <stdio.h>

#define MAX 5

int stack[MAX];
int top = -1;

int isFull(){
    return top == MAX-1;
}

int isEmpty(){
    return top == -1;
}

void push(int x){
    if(isFull()){
        printf("가득 참\n");
        return;
    }
    stack[++top] = x;
}

int pop(){
    if(isEmpty()){
        printf("비어 있음\n");
        return -1;
    }
    return stack[top--];
}

int main(){
    push(1);
    push(2);
    push(3);

    printf("%d\n", pop());
    printf("%d\n", pop());
}
