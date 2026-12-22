#include <stdio.h>

#define MAX 100

int queue[MAX];
int front = 0;
int rear = -1;

void enqueue(void) {
    if (rear == MAX - 1) {
        printf("Queue is full\n");
        return;
    }
    int value;
    printf("Enter value: ");
    scanf("%d", &value);
    rear++;
    queue[rear] = value;
    printf("Inserted %d\n", value);
}

void dequeue(void) {
    if (front > rear) {
        printf("Queue is empty\n");
        return;
    }
    printf("Removed %d\n", queue[front]);
    front++;
}

void peek(void) {
    if (front > rear) {
        printf("Queue is empty\n");
        return;
    }
    printf("Front element: %d\n", queue[front]);
}

void display(void) {
    if (front > rear) {
        printf("Queue is empty\n");
        return;
    }
    int i = front;
    while (i <= rear) {
        printf("%d ", queue[i]);
        i++;
    }
    printf("\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n1: enqueue  2: dequeue  3: peek  4: display  5: quit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                enqueue();
                break;
            case 2:
                dequeue();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                return 0;
            default:
                printf("Invalid choice.\n");
                break;
        }
    }
}