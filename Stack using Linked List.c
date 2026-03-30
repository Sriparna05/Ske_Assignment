#include <stdio.h>
#include <stdlib.h>

// Define node structure
struct Node {
    int data;
    struct Node* next;
};

struct Node* top = NULL;

// Push Operation
void push(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Stack Overflow\n");
    } else {
        newNode->data = value;
        newNode->next = top;
        top = newNode;
        printf("%d pushed into stack\n", value);
    }
}

// Pop Operation
void pop() {
    struct Node* temp;

    if (top == NULL) {
        printf("Stack Underflow\n");
    } else {
        temp = top;
        printf("%d popped from stack\n", temp->data);
        top = top->next;
        free(temp);
    }
}

// Display Stack
void display() {
    struct Node* temp = top;

    if (temp == NULL) {
        printf("Stack is empty\n");
    } else {
        printf("Stack elements:\n");
        while (temp != NULL) {
            printf("%d\n", temp->data);
            temp = temp->next;
        }
    }
}

int main() {
    int choice, value;

    while (1) {
        printf("\n1.Push\n2.Pop\n3.Display\n4.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                push(value);
                break;

            case 2:
                pop();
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