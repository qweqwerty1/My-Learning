#include <stdio.h>
#include <stdbool.h>
#include <math.h>

struct TreeNode {
    int val;
    struct TreeNode* left;
    struct TreeNode* right;
};

bool DFS(struct TreeNode* node, int* height){
    if(!node){
        *height = 0;
        return true;
    } 

    int left_height = 0;
    int right_height = 0;

    bool left_result = DFS(node->left, &left_height);
    bool right_result = DFS(node->right, &right_height);

    *height = (left_height > right_height ? left_height : right_height) + 1;

    if(left_result && right_result && abs(left_height - right_height) <= 1){
        return true;
    }
    return false;
}

bool isBalanced(struct TreeNode* root) {
      int height = 0;
      return DFS(root, &height);
}