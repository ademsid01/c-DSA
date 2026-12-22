#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
} Node;

void insertatbeg(Node **head) {
    Node *insertednode = (Node *)malloc(sizeof(Node));
    if (insertednode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("enter your DATA : \n");
    scanf("%d", &insertednode->data);

    insertednode->prev = NULL;
    insertednode->next = *head;

    if (*head != NULL) {
        (*head)->prev = insertednode;
    }

    *head = insertednode;
}

void insertatend(Node **head) {
    Node *insertednode = (Node *)malloc(sizeof(Node));
    if (insertednode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("enter your DATA : \n");
    scanf("%d", &insertednode->data);
    insertednode->next = NULL;

    if (*head == NULL) {
        insertednode->prev = NULL;
        *head = insertednode;
        return;
    }

    Node *temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = insertednode;
    insertednode->prev = temp;
}

void insertatpos(Node **head) {
    int pos;
    printf("enter which position you would like for your new node: ");
    scanf("%d", &pos);

    if (pos < 1) {
        printf("Invalid position.\n");
        return;
    }

    if (pos == 1) {
        insertatbeg(head);
        return;
    }

    Node *temp = *head;
    int i = 1;
    while (i < pos - 1 && temp != NULL) {
        temp = temp->next;
        i++;
    }

    if (temp == NULL) {
        printf("Position out of range.\n");
        return;
    }

    Node *insertednode = (Node *)malloc(sizeof(Node));
    if (insertednode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("enter your DATA : \n");
    scanf("%d", &insertednode->data);

    insertednode->next = temp->next;
    insertednode->prev = temp;

    if (temp->next != NULL) {
        temp->next->prev = insertednode;
    }

    temp->next = insertednode;
}

void deletetbeg(Node **head) {
    if (head == NULL || *head == NULL) {
        printf("List is empty.\n");
        return;
    }

    Node *temp = *head;
    *head = temp->next;

    if (*head != NULL) {
        (*head)->prev = NULL;
    }

    free(temp);
}

void deleteend(Node **head) {
    if (head == NULL || *head == NULL) {
        printf("List is empty.\n");
        return;
    }

    Node *temp = *head;

    if (temp->next == NULL) {
        *head = NULL;
        free(temp);
        return;
    }

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->prev->next = NULL;
    free(temp);
}

void deletepos(Node **head) {
    if (head == NULL || *head == NULL) {
        printf("List is empty.\n");
        return;
    }

    int pos;
    printf("enter the position of the node which you'd like to delete: ");
    scanf("%d", &pos);

    if (pos < 1) {
        printf("Invalid position.\n");
        return;
    }

    if (pos == 1) {
        deletetbeg(head);
        return;
    }

    Node *temp = *head;
    int i = 1;
    while (i < pos && temp != NULL) {
        temp = temp->next;
        i++;
    }

    if (temp == NULL) {
        printf("Position out of range.\n");
        return;
    }

    if (temp->prev != NULL) {
        temp->prev->next = temp->next;
    }
    if (temp->next != NULL) {
        temp->next->prev = temp->prev;
    }

    free(temp);
}

void insertingchoice(char *ins, Node **head) {
    do {
        printf("would you like to insert at \nA:the beginning.\n B:the end. \nC:customized\n");
        scanf("%9s", ins);
        if (strcmp(ins, "A") == 0) {
            insertatbeg(head);
        } else if (strcmp(ins, "B") == 0) {
            insertatend(head);
        } else if (strcmp(ins, "C") == 0) {
            insertatpos(head);
        } else {
            printf("INVALID please choose between A,B and C\n");
        }
    } while (strcmp(ins, "A") != 0 && strcmp(ins, "B") != 0 && strcmp(ins, "C") != 0);
}

void deletingchoice(char *del, Node **head) {
    do {
        printf("would you like to delete at \nA:the beginning.\n B:the end. \nC:customized\n");
        scanf("%9s", del);
        if (strcmp(del, "A") == 0) {
            deletetbeg(head);
        } else if (strcmp(del, "B") == 0) {
            deleteend(head);
        } else if (strcmp(del, "C") == 0) {
            deletepos(head);
        } else {
            printf("INVALID please choose between A,B and C\n");
        }
    } while (strcmp(del, "A") != 0 && strcmp(del, "B") != 0 && strcmp(del, "C") != 0);
}

void printlist(Node *head) {
    int count = 0;
    Node *temp = head;
    while (temp != NULL) {
        printf("%d,", temp->data);
        temp = temp->next;
        count++;
    }
    printf("\n there are %d elements \n", count);
}

int main(void) {
    Node *head = NULL;
    Node *newNode = NULL;
    Node *temp = NULL;
    char choice[10] = "yes";
    char insdel[10], ins[10], del[10];

    while (strcmp(choice, "yes") == 0) {
        newNode = (Node *)malloc(sizeof(Node));
        if (newNode == NULL) {
            printf("Memory allocation failed!\n");
            return 1;
        }

        printf("enter your DATA : \n");
        scanf("%d", &newNode->data);
        newNode->prev = NULL;
        newNode->next = NULL;

        if (head == NULL) {
            head = temp = newNode;
        } else {
            temp->next = newNode;
            newNode->prev = temp;
            temp = newNode;
        }

        printf("would you like to add another block of DATA ?\n");
        scanf("%9s", choice);
        while (strcmp(choice, "yes") != 0 && strcmp(choice, "no") != 0) {
            printf("\ninvalid input ! please enter yes or no only\n");
            scanf("%9s", choice);
        }
    }

    while (1) {
        printf("\nWould you like to insert, delete or quit?\n");
        scanf("%9s", insdel);
        if (strcmp(insdel, "insert") == 0) {
            insertingchoice(ins, &head);
        } else if (strcmp(insdel, "delete") == 0) {
            deletingchoice(del, &head);
        } else if (strcmp(insdel, "quit") == 0) {
            break;
        } else {
            printf("Please type insert, delete or quit.\n");
            continue;
        }
    }

    printlist(head);

    temp = head;
    while (temp != NULL) {
        Node *nextNode = temp->next;
        free(temp);
        temp = nextNode;
    }
    head = NULL;

    return 0;
}