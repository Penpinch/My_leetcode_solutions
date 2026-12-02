#include <stdio.h>
#include <stdlib.h>

struct TreeNode {
    int val;
    struct TreeNode *left, *right;
};

void initTree(struct TreeNode *root, int value){
    root->left = NULL;
    root->right = NULL;
    root->val = value;
}

struct TreeNode *makeNode(int value){
    struct TreeNode *node = malloc(sizeof(struct TreeNode));

    if(node == NULL){ return NULL; }

    node->left = NULL;
    node->right = NULL;
    node->val = value;

    return node;
}

struct TreeNode *insert(struct TreeNode *root, int value){
    if(root == NULL){ return makeNode(value); }

    if(value < root->val){ root->left = insert(root->left, value); }
    else if(value > root->val){ root->right = insert(root->right, value); }

    return root;
}

int sumOfLeftLeaves(struct TreeNode* root){
    if(root == NULL){return 0; }

    int sum = 0;
    if(root->left != NULL && root->left->left == NULL && root->left->right == NULL){ sum += root->left->val; }

    sum += sumOfLeftLeaves(root->left);
    sum += sumOfLeftLeaves(root->right);
 
    return sum;
}

void deleteTree(struct TreeNode *root){
    if(root == NULL){ return; }

    deleteTree(root->left);
    deleteTree(root->right);

    free(root);
}

int main(){
    struct TreeNode *tree = NULL;

    tree = insert(tree, 3);
    tree = insert(tree, 9);
    tree = insert(tree, 20);
    tree = insert(tree, 15);
    tree = insert(tree, 7);

    printf("Sum: %d\n", sumOfLeftLeaves(tree));

    deleteTree(tree);
    tree = NULL;

    return 0;
}
