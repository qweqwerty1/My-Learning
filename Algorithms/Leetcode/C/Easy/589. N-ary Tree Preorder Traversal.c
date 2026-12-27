#include <stdlib.h>

struct Node {
    int val;
    int numChildren;
    struct Node** children;
};

void DFS(struct Node* node, int* result, int* returnSize){
    if(!node) return;

    result[(*returnSize)++] = node->val;
    for(int i = 0;i < node->numChildren;i++){
        DFS(node->children[i],result,returnSize);
    }
}

int* preorder(struct Node* root, int* returnSize) {
    int* result = malloc(10000 * sizeof(int));
    *returnSize = 0;
    DFS(root,result,returnSize);
    return result;
}