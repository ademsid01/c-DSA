#include <stdio.h>
#include <string.h>

#define MAX 100
int Stack[MAX];
int top = -1;
void push() {
    int x;
    printf("\nEnter data :");
    scanf("%d",&x);
    if(top==MAX-1) {
        printf("Overflow condition \n");
        return;
    } else {
        top++;
        Stack[top]=x;
    }
}
void pop() {
    if(top==-1){
        printf("\nstack is aready empty `underflow condition`");
        return;
    }
        int item = Stack[top];
        top--;
        printf("The item %d has been deleted from your stack \n",item);

}
void peek() {
    if (top ==-1){
        printf("The stack is empty \n");
    } else {
        printf("\nThe top element within your stack is  : %d .",Stack[top]);
    }
}
void display () {
    int count = 0 ;
    for ( int i = top ; i >=0 ; i--) {
        printf(" \n-%d .",Stack[i]);
        count++;
    }
    printf("\n-you got %d elements within your stack",count);
}

int main () {
    int choice=0;
    while(1){
    if (top==-1) {
        char yesno[4];
        printf("\nThe current stack is empty would you like to insert an element ? \n");
        scanf("%3s",yesno);
            if(strcmp(yesno,"No")==0) {
        return 0;
    } else if(strcmp(yesno,"yes")==0){
        push();
        break;
    } else {
        printf("\nyou're only allowed to type yes or no ");
    }
    }
}
    printf("\n");
    while (choice != 5) {
    printf("\nEnter choice :\n-1:Push\n.-2 pop\n.-3 peek.\n4-display.\n5-STOP.\n");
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
            break;
        default:
            printf("\nInvalid choice");
            break;
    }
}

     return 0;
}