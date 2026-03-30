#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    struct Node* next;
};

struct Node *front = NULL, *rear = NULL;

// Enqueue
void enqueue(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Queue Overflow\n");
    } else {
        newNode->data = value;
        newNode->next = NULL;

        if (rear == NULL) {
            front = rear = newNode;
        } else {
            rear->next = newNode;
            rear = newNode;
        }
        printf("%d inserted\n", value);
    }
}

// Dequeue
void dequeue() {
    struct Node* temp;

    if (front == NULL) {
        printf("Queue Underflow\n");
    } else {
        temp = front;
        printf("%d deleted\n", temp->data);
        front = front->next;

        if (front == NULL)
            rear = NULL;

        free(temp);
    }
}

// Display
void display() {
    struct Node* temp = front;

    if (temp == NULL) {
        printf("Queue is empty\n");
    } else {
        printf("Queue elements:\n");
        while (temp != NULL) {
            printf("%d ", temp->data);
            temp = temp->next;
        }
    }
}

int main() {
    int choice, value;

    while (1) {
        printf("\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\n");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}