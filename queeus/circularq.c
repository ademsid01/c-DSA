#include <stdio.h>

#define MAX 3

int queue[MAX];
int front = 0;
int rear = -1; 
int count = 0;

void enqueue(void) {
    if (count == MAX) { 
printf("Queue is full\n");
        return;
    }
    int value;
    printf("Enter value: ");
    scanf("%d", &value);
    rear = (rear + 1) % MAX;
    queue[rear] = value;
    count++;
    printf("Inserted %d\n", value);
}

void dequeue(void) {
    if (count == 0) {
        printf("Queue is empty\n");
        return;
    }
    printf("Removed %d\n", queue[front]);
    front = (front + 1) % MAX;
    count--;
}

void peek(void) {
    if (count == 0) {
        printf("Queue is empty\n");
        return;
    }
    printf("Front element: %d\n", queue[front]);
}

void display(void) {
    if (count == 0) {
        printf("Queue is empty\n");
        return;
    }
    int i = 0;
    int idx = front;
    while (i < count) {
        printf("%d ", queue[idx]);
        idx = (idx + 1) % MAX;
        i++;
    }
    printf("\n");
}

int main(void) {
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
    return 0;
}