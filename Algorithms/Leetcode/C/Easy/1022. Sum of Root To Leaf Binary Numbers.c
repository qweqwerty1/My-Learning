#include <stdlib.h>

struct TreeNode{
    int val;
    struct TreeNode* left;
    struct TreeNode* right;
};

int DFS(struct TreeNode* node, int current_val){
    if (!node) return 0;

    current_val = (current_val << 1) | node->val;

    if(!node->left && !node->right){
        return current_val;
    }

    return DFS(node->left, current_val) + DFS(node->right, current_val);
}
int sumRootToLeaf(struct TreeNode* root) {
    return DFS(root, 0);
}