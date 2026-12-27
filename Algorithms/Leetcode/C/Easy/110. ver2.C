#include <stdlib.h>
#include <stdbool.h>
#include <math.h>

struct TreeNode{
    int val;
    struct TreeNode* left;
    struct TreeNode* right;
};

int checkHeight(struct TreeNode* node){
    if(!node){
        return 0;
    }

    int L = checkHeight(node->left);
    if(L == -1) return -1;

    int R = checkHeight(node->right);
    if(R == -1) return -1;

    if(abs(L-R) > 1) return -1;

    return (L > R ? L : R) + 1;
}

bool isBalanced(struct TreeNode* root) {
    return checkHeight(root) != -1;
}