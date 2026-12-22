#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct Binary_Node {
    char data ; 
    struct Binary_Node* left,*right;
}Binary_Node;
typedef Binary_Node *Binary_tree;


Binary_tree create_Node () {
    char letter;
    printf("Enter a letter (enter 0 if you want to stop).\n");
    scanf(" %c",&letter);
    if(letter=='0') {
        return NULL;
    }
    Binary_tree new_node = malloc(sizeof(*new_node));
    if(new_node==NULL) {
        printf("Memory allocation failed !\n");
        return NULL;
    }

    new_node->data = letter;
    new_node->left = create_Node();
    new_node->right = create_Node();
    return new_node;
}
void print_binary_tree(Binary_tree root, int depth) {
    if (root == NULL) {
        return;
    }

    for (int i = 0; i < depth; i++) {
        printf("  ");
    }
    printf("%c\n", root->data);

    print_binary_tree(root->left, depth + 1);
    print_binary_tree(root->right, depth + 1);
}
void free_tree(Binary_tree root) {
    if (root == NULL) {
        return;
    }
    free_tree(root->left);
    free_tree(root->right);
    free(root);
}
int main () {
    Binary_tree root;
    root = create_Node();
    printf("---Printing the binarytree . \n");
    print_binary_tree(root,0);
    free_tree(root);
    return  0;
}