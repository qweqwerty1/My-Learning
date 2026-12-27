#include <stdlib.h>

#define MAX(a,b) ((a) > (b) ? (a) : (b))

struct TreeNode{
    int val;
    struct TreeNode* left;
    struct TreeNode* right;
};

struct Element{
    int val;
    int level;
};

void DFS(struct TreeNode* node,int level, struct Element* result,int* index){
    if(!node) { return; }

    if(!node->left && !node->right){
        result[*index].val = node->val;
        result[(*index)++].level = level;
    }

    DFS(node->left, level + 1, result, index);
    DFS(node->right, level + 1, result, index);
}


int deepestLeavesSum(struct TreeNode* root) {
    struct Element* temp = (struct Element*)malloc(sizeof(struct Element) * 10000);
    int index = 0;
    int level = 0;
    DFS(root, level, temp, &index);

    int maxLevel = 0;
    for(int i = 0;i < index;i++){
        maxLevel = MAX(maxLevel, temp[i].level);
    }

    int result = 0;
    for(int i = 0;i < index;i++){
        if(temp[i].level == maxLevel){
            result += temp[i].val;
        }
    }

    free(temp);
    return result;
}