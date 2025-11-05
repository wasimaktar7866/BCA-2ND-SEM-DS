#include<stdio.h>
#define MAXSIZE 10

void push();
void pop();
void display();

int stack[MAXSIZE], top = -1;

int main() {
    int choice;
    do {
        printf("__________stack operations using array__________\n");
        printf("1.push\n2.pop\n3.display\n4.exit\
        scanf("%d", &choice);
        switch (choice) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: display(); break;
            case 4: printf("Exiting...\n"); break;
            default: printf("invalid choice\n");
        }
    } while (choice != 4);
    return 0;
}

void push() {
    int n;
    if (top == MAXSIZE - 1) {
        printf("stack overflow\n");
    } else {
        printf("enter the element to be pushed\n");
        scanf("%d", &n);
        top++;
        stack[top] = n;
    }
}

void pop() {
    int n;
    if (top == -1) {
        printf("stack empty\n");
    } else {
        n = stack[top];
        top--;
        printf("the popped element is %d\n", n);
    }
}

void display() {
    int i;
    if (top == -1) {
        printf("stack empty\n");
    } else {
        printf("the stack elements are\n");
        for (i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);


        }
    }
}
