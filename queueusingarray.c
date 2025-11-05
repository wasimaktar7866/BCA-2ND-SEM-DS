#include<stdo.h>
#define MAXSIZE 10
int queue[MAXSIZE], front = 0, rear = -1;
int main(){
    int choice;
    do {
        printf("__________queue operations using array__________\n");
        printf("1.enqueue\n2.dequeue\n3.display\n4.exit\n");
        printf("enter your choice\n");
        scanf("%d", &choice);
        switch (choice) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: printf("Exiting...\n"); break;
            default: printf("invalid choice\n");
        }
    } while (choice != 4);
    return 0;
}
void enqueue() {
    int n;
    if (rear == MAXSIZE - 1) {
        printf("queue overflow\n");
    } else {
        printf("enter the element to be enqueued\n");
        scanf("%d", &n);
        rear++;
        queue[rear] = n;
    }
}
void dequeue() {
    int n;
    if (front > rear) {
        printf("queue empty\n");
    } else {
        n = queue[front];
        front++;
        printf("the dequeued element is %d\n", n);
    }
}
void display() {
    int i;
    if (front > rear) {
        printf("queue empty\n");
    } else {
        printf("the queue elements are\n");
        for (i = front; i <= rear; i++) {
            printf("%d\n", queue[i]);
        }
    }
}


















































}