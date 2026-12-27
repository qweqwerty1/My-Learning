#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

struct TreeNode {
    int val;
    struct TreeNode* left;
    struct TreeNode* right;
};

bool BST(struct TreeNode* node, int val){
    if(!node) return true;
    return (node->val == val) && BST(node->left, val) && BST(node->right, val);
}

bool isUnivalTree(struct TreeNode* root) {
    return BST(root, root->val);
}