#include <stdlib.h>

struct TreeNode {
    int val;
    struct TreeNode *left;
     struct TreeNode *right;
};

void DFS(struct TreeNode* node, int* val, int* count, int* result){
    if(!node){
        return;
    }

    int left_total_val = 0;
    int right_total_val = 0;

    int left_count = 0;
    int right_count = 0;

    *val += node->val;
    *count += 1;

    DFS(node->left, &left_total_val, &left_count, result);
    DFS(node->right, &right_total_val, &right_count, result);

    *val += left_total_val + right_total_val;
    *count += left_count + right_count;

    if((*val)/(*count) == node->val) { *result += 1; }
}

int averageOfSubtree(struct TreeNode* root) {
    int val = 0;
    int count = 0;
    int result = 0;
    DFS(root, &val, &count, &result);
    return result;
}