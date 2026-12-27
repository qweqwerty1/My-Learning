#include <stdlib.h>

int findMaxIndex(int* nums, int start, int end){
    int result = start;
    int maxValue = -1;
    for(int i = start;i < end;i++){
        if(maxValue < nums[i]){
            result = i;
            maxValue = nums[i];
        }
    }

    return result;
}

struct TreeNode {
    int val;
    struct TreeNode* left;
    struct TreeNode* right;
};

struct TreeNode* createTree(int* nums, int start, int end){
    if((end - start) == 0) return NULL;
    int maxIndex = findMaxIndex(nums, start, end);
    struct TreeNode* node = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    node->val = nums[maxIndex];

    node->left = createTree(nums, start, maxIndex);
    node->right = createTree(nums, maxIndex + 1,end);

    return node;
}

struct TreeNode* constructMaximumBinaryTree(int* nums, int numsSize) {
    return createTree(nums, 0, numsSize);
}