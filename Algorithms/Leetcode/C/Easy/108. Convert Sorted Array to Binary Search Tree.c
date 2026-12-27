#include <stdlib.h>

struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};

static inline struct TreeNode* createNode(int val){
    struct TreeNode* result = malloc(sizeof(struct TreeNode));
    result->val = val;
    result->left = NULL;
    result->right = NULL;

    return result;
}

static struct TreeNode* DFS(const int* nums, int left, int right){
    if(left > right) return NULL;

    int mid = left + (right - left) / 2;
    struct TreeNode* result = createNode(nums[mid]);
    result->left = DFS(nums, left, mid - 1);
    result->right = DFS(nums, mid + 1, right);

    return result;
}

struct TreeNode* sortedArrayToBST(int* nums, int numsSize) {
    return DFS(nums, 0, numsSize - 1);
}