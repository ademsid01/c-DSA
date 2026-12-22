#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
};

int main() {
    int n, val;
    struct Node *head = NULL, *curr = NULL, *node = NULL;

    printf("How many elements? ");
    if (scanf("%d", &n) != 1 || n < 0) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Value %d: ", i + 1);
        if (scanf("%d", &val) != 1) {
            return 1;
        }

        node = malloc(sizeof(struct Node));
        node->data = val;
        node->prev = curr;
        node->next = NULL;

        if (head == NULL) {
            head = node;
        } else {
            curr->next = node;
        }
        curr = node;
    }

    printf("List: ");
    curr = head;
    while (curr != NULL) {
        printf("%d ", curr->data);
        curr = curr->next;
    }
    printf("\n");

    curr = head;
    while (curr != NULL) {
        struct Node *next = curr->next;
        free(curr);
        curr = next;
    }

    return 0;
}