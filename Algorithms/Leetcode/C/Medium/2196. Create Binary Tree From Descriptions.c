#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};

struct TreeNode* createNode(int val){
    struct TreeNode* new_node = malloc(sizeof(struct TreeNode));
    if(new_node == NULL) return NULL;
    new_node->val = val;
    new_node->left = NULL;
    new_node->right = NULL;

    return new_node;
}

struct TreeNode* createBinaryTree(int** descriptions, int descriptionsSize, int* descriptionsColSize) {
    struct TreeNode** storage = malloc(descriptionsSize * 2 * sizeof(struct TreeNode*));
    if(storage == NULL) return NULL;
    int hash[100002] = {0};
    int storage_size = 0;
    bool isChild[100001] = {0};

    for(int i = 0;i < descriptionsSize;i++){
        struct TreeNode* parent_node;
        if(!hash[descriptions[i][0]]){
            parent_node = createNode(descriptions[i][0]);
            storage[storage_size] = parent_node;
            hash[descriptions[i][0]] = storage_size + 1; 
            storage_size++;
        } else{
            parent_node = storage[hash[descriptions[i][0]] - 1];
        }

        struct TreeNode* children_node;
        if(!hash[descriptions[i][1]]){
            children_node = createNode(descriptions[i][1]);
            storage[storage_size] = children_node;
            hash[descriptions[i][1]] = storage_size + 1;
            storage_size++;
        } else{
            children_node = storage[hash[descriptions[i][1]] - 1];
        }
        isChild[descriptions[i][1]] = true;

        if(descriptions[i][2] == 1){
            parent_node->left = children_node;
        } else{
            parent_node->right = children_node;
        }
    }

    struct TreeNode* result = NULL;
    for(int i = 0;i < storage_size;i++){
        if(!isChild[storage[i]->val]){
            result = storage[i];
            break;
        }
    }

    free(storage);
    return result;
}