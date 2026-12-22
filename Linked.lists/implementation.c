#include <stdio.h>
#include <stdlib.h>
#include<string.h>
typedef struct Node {
    int data;
    struct Node *next;
}Node;
void insertatbeg(Node **head) {
    Node *insertednode;
    insertednode = (Node*)malloc(sizeof(Node));
    if (insertednode == NULL) {
    printf("Memory allocation failed!\n");
     return ;
        }
        printf("enter your DATA : \n");
        scanf("%d",&insertednode->data);
        insertednode->next=*head;
        *head=insertednode;
}
void insertatend(Node **head) {
    Node *insertednode,*temp;
    temp=*head;
    insertednode = (Node*)malloc(sizeof(Node));
    if (insertednode == NULL) {
    printf("Memory allocation failed!\n");
     return ;
        }
    printf("enter your DATA : \n");
    scanf("%d",&insertednode->data);
    if (*head==NULL) {
        insertednode->next =NULL;
        *head=insertednode;
        return ;
    }
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=insertednode;
    insertednode->next =NULL;

}
void insertatpos(Node **head) {
    Node *insertednode,*temp;
    int i,pos;
    i=1;
    temp=*head;
    insertednode = (Node*)malloc(sizeof(Node));
    if (insertednode == NULL) {
    printf("Memory allocation failed!\n");
     return ;
        }
    printf("enter your DATA : \n");
    scanf("%d",&insertednode->data);
    printf("enter which position you would like for your new node");
    scanf("%d",&pos);
    if (pos < 1) {
        printf("Invalid position.\n");
        free(insertednode);
        return;
    }
    if (pos == 1) {
    insertednode->next = *head;
    *head = insertednode;
    return;
}
    while (i<pos-1 && temp!=NULL){
        temp=temp->next;
        i++;
    }
    if(temp==NULL) {
        free(insertednode);
        return;
    }
    insertednode->next=temp->next;
    temp->next=insertednode;

}
void deletetbeg(Node **head) {
    if (head == NULL || *head == NULL) {
        printf("List is empty.\n");
        return;
    }
    Node *temp;
    temp=*head;
    *head=temp->next;
    free(temp);
}
void deleteend(Node **head) {
    if (head == NULL || *head == NULL) {
        printf("List is empty.\n");
        return;
    }
    Node *temp,*prevnode;
    temp=*head;
    if (temp->next == NULL) {
        *head = NULL;
        free(temp);
        return;
    }
    prevnode = NULL;
    while (temp->next!=NULL) {
        prevnode=temp;
        temp=temp->next;
    }
    prevnode->next=NULL;
    free(temp);
}
void deletepos(Node **head){
    if (head == NULL || *head == NULL) {
        printf("List is empty.\n");
        return;
    }
    Node *temp,*nextnode;
    int i,pos;
    i = 1;
    temp=*head;
    printf("enter the position of the node which you'd like to delete");
    scanf("%d",&pos);
    if (pos < 1) {
        printf("Invalid position.\n");
        return;
    }
    if (pos == 1) {
        *head = temp->next;
        free(temp);
        return;
    }
    while(i<pos-1 &&temp !=NULL){
        temp=temp->next;
        i++;
    }
    if (temp == NULL) {
        printf("Position out of range.\n");
        return;
    }
    nextnode=temp->next;
    if (nextnode == NULL) {
        printf("Position out of range.\n");
        return;
    }
    temp->next = nextnode->next ; 
    free(nextnode);

}
void insertingchoice(char *ins,Node **head){
    
       do { printf("would you like to insert at \nA:the beginning.\n B:the end. \nC:customized\n");
        scanf("%9s",ins);
        if(strcmp(ins,"A") == 0){
            insertatbeg(head);
        } else if (strcmp(ins,"B")==0){
            insertatend(head);
        } else if (strcmp(ins,"C")==0){
            insertatpos(head);
        } else {
        printf("INVALID please choose between A,B and C");
        scanf("%9s",ins);

}
    } while (strcmp(ins, "A") != 0 && strcmp(ins, "B") != 0 && strcmp(ins, "C") != 0);
}
void deletingchoice (char *del,Node **head) {

       do { printf("would you like to delete at \nA:the beginning.\n B:the end. \nC:customized\n");
        scanf("%9s",del);
        if(strcmp(del,"A") == 0){
            deletetbeg(head);
        } else if (strcmp(del,"B")==0){
            deleteend(head);
        } else if (strcmp(del,"C")==0){
            deletepos(head);
        } else {
        printf("INVALID please choose between A,B and C");
        scanf("%9s",del);

}
    } while (strcmp(del, "A") != 0 && strcmp(del, "B") != 0 && strcmp(del, "C") != 0);

}
void printlist(Node *head) {
    int count =0;
    Node *temp =head;
    while (temp!=NULL) {
        printf("%d,",temp->data);
        temp =temp->next;
        count++;
    }
    printf("\n there are %d elements \n",count);
}
int main () {
    Node *head,*newNode,*temp;
    head=NULL;
    char choice[10]="yes";
    char insdel[10],ins[10],del[10];

    while(strcmp(choice,"yes") == 0)
    {

    newNode=(struct Node *)malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
         return 1;
        }
    printf("enter your DATA : \n");
    scanf("%d",&newNode->data);
    newNode->next=NULL;
    if(head==0){
        head=temp=newNode;
    } else {
        temp->next=newNode;
        temp=newNode;
    }

    printf("would you like to add another block of DATA ?\n");
    scanf("%9s",choice);
    while (strcmp(choice,"yes")!=0 && strcmp(choice,"no")!=0) {
        printf("\ninvalid input ! please enter yes or no only\n");
        scanf("%9s", choice);
    }
    }
temp=head;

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
    return 0;
}