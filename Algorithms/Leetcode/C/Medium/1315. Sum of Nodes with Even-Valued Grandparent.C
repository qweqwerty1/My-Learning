#include <stdbool.h>
#include <string.h>

struct TreeNode{
    int val;
    struct TreeNode* left;
    struct TreeNode* right;
};

int DFS(struct TreeNode* node, bool* isEven,int level){
    if(!node) return 0;

    int result = 0;
    if((node->val & 1) == 0) {
        isEven[level] = true;
    } else {
        isEven[level] = false;
    }

    if(level >= 2 && isEven[level - 2]){
        result += node->val;
    }

    result += DFS(node->left, isEven,level + 1);
    result += DFS(node->right, isEven, level + 1);

    return result;
}

int sumEvenGrandparent(struct TreeNode* root) {
    bool* isEven = (bool*)malloc(sizeof(bool) * 10000);
    memset(isEven, 0, sizeof(bool) * 10000);
    int result = DFS(root, isEven, 0);

    free(isEven);
    return result;
}