#include <stdlib.h>

struct TreeNode{
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};

struct TreeNode* createTree(int val){
    struct TreeNode* node = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    node->val = val;
    node->left = NULL;
    node->right = NULL;
    return node;
}

struct TreeNode* buildBst(int* preorder, int preorderSize, int* index, int upper_bound){
    if(*index >= preorderSize || preorder[*index] >= upper_bound){
        return NULL;
    }

    int current_val = preorder[*index];
    struct TreeNode* root = createTree(current_val);

    (*index)++;

    root->left = buildBst(preorder, preorderSize, index, current_val);
    root->right = buildBst(preorder, preorderSize, index, upper_bound);

    return root;
}

#define UPPER_BOUND 1001
struct TreeNode* bstFromPreorder(int* preorder, int preorderSize) {
    int index = 0;
    return buildBst(preorder, preorderSize, &index, UPPER_BOUND);
}