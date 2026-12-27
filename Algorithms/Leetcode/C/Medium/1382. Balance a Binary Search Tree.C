#include <stdlib.h>

struct TreeNode {
    int val;
    struct TreeNode* left;
    struct TreeNode* right;
};

struct TreeNode* rebalanceTree(struct TreeNode** nodes,int start, int end){
    if(start > end) return NULL;
    int mid = (start + end) / 2;
    struct TreeNode* currentNode = nodes[mid];

    currentNode->left = rebalanceTree(nodes, start, mid - 1);
    currentNode->right = rebalanceTree(nodes, mid + 1, end);

    return currentNode;
}

void searchNode(struct TreeNode** nodes,int* index,struct TreeNode* node){
    if(!node) return;

    searchNode(nodes, index, node->left);
    nodes[(*index)++] = node;
    searchNode(nodes, index, node->right);
}

struct TreeNode* balanceBST(struct TreeNode* root) {
    int index = 0;
    struct TreeNode** nodes = (struct TreeNode**)malloc(sizeof(struct TreeNode*) * 10000);

    searchNode(nodes, &index, root);

    struct TreeNode* newRoot = rebalanceTree(nodes, 0, index - 1);
    free(nodes);
    return newRoot;
}