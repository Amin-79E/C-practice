#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int info;
    struct Node *childR;
    struct Node *childL;
} Node;

typedef struct Node* IntBinaryTree;

IntBinaryTree binary_tree_create_tree(int x, IntBinaryTree left, IntBinaryTree right){
    IntBinaryTree tree = (IntBinaryTree)malloc(sizeof(struct Node));
    tree->info = x;
    tree->childR = right;
    tree->childL = left;
    return tree;
}

IntBinaryTree binary_tree_create_leaf(int x){
    IntBinaryTree T = (IntBinaryTree)malloc(sizeof(struct Node));
    T->info = x;
    T->childR = NULL;
    T->childL = NULL;
    return T;
}

int main(void){
    IntBinaryTree t = binary_tree_create_tree(5, binary_tree_create_leaf(6), binary_tree_create_leaf(7));

    printf("  %d  \n%d    %d\n", t->info, t->childL->info, t->childR->info);
    return 0;
}
