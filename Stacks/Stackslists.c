/*             ------------------------------LINKED LISTS------------------------------           */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
typedef struct node{
    int data;
    struct node* next;
}node;
struct node* top = NULL;

void push(){
    struct node* newnode;
    newnode = (struct node*)malloc(sizeof(struct node));
    if(newnode==NULL) {
        printf("\n-Memory allocation failed !");
    }
    int x;
    printf("\nEnter data :");
    scanf("%d",&x);
    newnode->data = x;
    newnode->next = top;
    top = newnode;
}
void pop(){
    struct node *temp;
    temp = top;
    if(top==NULL) {
        printf("-\nyour stack is empty ! therefore you can't perform this operation .");
    }
    int item = top->data;

    top = temp->next;
    free(temp);
    printf("\n-The top element in the stack %d has been deleted",item);

}
void peek(){
    if(top==NULL) {
        printf("\n-your stack is empty !");
    }
    else {
        printf("\n-The top element in your stack is :%d.",top->data);
    }   
}
void display(){
    int count = 0 ;
    struct node* temp;
    temp = top;
    if(top==NULL) {
        printf("\n-your stack is empty !");
    } else {
    while(temp!=NULL) {
        printf("-%d .\n",temp->data);
        temp = temp->next;
        count++;
    }
    }
}
int main(void) {
    int choice = 0;

    while (1) {
        if (top == NULL) {
            char yesno[4];
            printf("\nThe current stack is empty. Would you like to insert an element? (yes/no): ");
            scanf("%3s", yesno);

            if (strcmp(yesno, "No") == 0 || strcmp(yesno, "no") == 0) {
                return 0;
            } else if (strcmp(yesno, "yes") == 0) {
                push();
                break;
            } else {
                printf("\nYou're only allowed to type yes or no.\n");
            }
        } else {
            break;
        }
    }

    while (choice != 5) {
        printf("\nEnter choice:\n1-Push\n2-Pop\n3-Peek\n4-Display\n5-STOP\n");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                push();
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                printf("\nStopping...\n");
                break;
            default:
                printf("\nInvalid choice\n");
                break;
        }
    }

    return 0;
}