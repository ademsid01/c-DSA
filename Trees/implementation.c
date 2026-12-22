#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct NaryNode {
    char data;
    struct NaryNode **children;
    int child_count;
    int max_children;
} NaryNode;

typedef NaryNode *Narytree;

Narytree create_node(char letter, int maxchildren) {
    if (maxchildren <= 0) {
        printf("error max_children must be a positive number.\n");
        return NULL;
    }

    Narytree insertednode = malloc(sizeof(*insertednode));
    if (insertednode == NULL) {
        printf("Memory allocation failed.\n");
        return NULL;
    }

    insertednode->data = letter;
    insertednode->child_count = 0;
    insertednode->max_children = maxchildren;

    insertednode->children = malloc((size_t)maxchildren * sizeof(*insertednode->children));
    if (insertednode->children == NULL) {
        printf("Memory allocation failed.\n");
        free(insertednode);
        return NULL;
    }

    for (int i = 0; i < maxchildren; i++) {
        insertednode->children[i] = NULL;
    }

    return insertednode;
}

void addchild(Narytree parent, Narytree child) {
    if (parent == NULL || child == NULL) {
        printf("error parent or child is NULL.\n");
        return;
    }

    if (parent->child_count >= parent->max_children) {
        printf("error overflow.\n");
        return;
    }

    parent->children[parent->child_count] = child;
    parent->child_count++;
}

void print_tree(Narytree root, int depth) {
    if (root == NULL) {
        return;
    }

    for (int i = 0; i < depth; i++) {
        printf("  ");
    }
    printf("%c\n", root->data);

    for (int i = 0; i < root->child_count; i++) {
        print_tree(root->children[i], depth + 1);
    }
}

void free_tree(Narytree root) {
    if (root == NULL) {
        return;
    }

    for (int i = 0; i < root->child_count; i++) {
        free_tree(root->children[i]);
    }

    free(root->children);
    free(root);
}

int main(void) {
    Narytree root = create_node('A', 3);
    Narytree b = create_node('B', 2);
    Narytree c = create_node('C', 2);
    Narytree d = create_node('D', 2);
    Narytree e = create_node('E', 1);
    Narytree f = create_node('F', 1);

    addchild(root, b);
    addchild(root, c);
    addchild(root, d);

    addchild(b, e);
    addchild(b, f);

    print_tree(root, 0);

    free_tree(root);
    return 0;
}