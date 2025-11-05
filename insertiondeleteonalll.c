#include <stdio.h>
#include <stdlib.h>

// Define a node structure
struct Node {
    int data;
    struct Node* next;
};

// Function to print the linked list
void printList(struct Node* head) {
    struct Node* temp = head;
    while(temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

// Function to delete the first node
struct Node* deleteFirst(struct Node* head) {
    if (head == NULL) return NULL;
    struct Node* temp = head;
    head = head->next;
    free(temp);
    return head;
}

// Function to delete the middle node (position is 1 for 3-node list)
struct Node* deleteMiddle(struct Node* head) {
    if (head == NULL || head->next == NULL) return head;
    struct Node* temp = head;
    struct Node* toDelete = head->next;
    temp->next = toDelete->next;
    free(toDelete);
    return head;
}

// Function to delete the last node
struct Node* deleteLast(struct Node* head) {
    if (head == NULL) return NULL;
    if (head->next == NULL) {
        free(head);
        return NULL;
    }
    struct Node* temp = head;
    while (temp->next->next != NULL) {
        temp = temp->next;
    }
    free(temp->next);
    temp->next = NULL;
    return head;
}

int main() {
    struct Node *head, *second, *third;

    // Allocate memory for nodes
    head = (struct Node*)malloc(sizeof(struct Node));
    second = (struct Node*)malloc(sizeof(struct Node));
    third = (struct Node*)malloc(sizeof(struct Node));

    // Assign data and link nodes
    head->data = 10;
    head->next = second;

    second->data = 20;
    second->next = third;

    third->data = 30;
    third->next = NULL;

    printf("Original list: ");
    printList(head);

    // Delete middle node
    head = deleteMiddle(head);
    printf("After deleting middle node: ");
    printList(head);

    // Delete last node
    head = deleteLast(head);
    printf("After deleting last node: ");
    printList(head);

    // Free remaining nodes
    while (head != NULL) {
        struct Node* temp = head;
        head = head->next;
        free(temp);
    }

    return 0;
}