#include <stdio.h>
#include <math.h>

struct TreeNode {
    int val;
    struct TreeNode* left;
    struct TreeNode* right;
};

int SearchTree(struct TreeNode* root,int grade){
    if (!root) return grade;

    int left_value = SearchTree(root->left,grade + 1);
    int right_value = SearchTree(root->right,grade + 1);
    
    return left_value>right_value ? left_value : right_value;
}

int maxDepth(struct TreeNode* root) {
    if(!root) return 0;
    return SearchTree(root, 0);
}