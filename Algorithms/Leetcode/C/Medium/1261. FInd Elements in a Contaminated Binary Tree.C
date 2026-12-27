#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

enum {
    MAX_TARGET = 1000001,
    ROOT_VAL = 0
};

static inline int LEFT(int x){
    return x * 2 + 1;
}
static inline int RIGHT(int x){
    return x * 2 + 2;
}

struct TreeNode {
    int val;
    struct TreeNode* left;
    struct TreeNode* right;
};

typedef struct {
    struct TreeNode* node;
    int* valHash;
} FindElements;

struct TreeNode* createNode(int val){
    struct TreeNode* node = (struct TreeNode*)malloc(sizeof(struct TreeNode));

    node->val = val;
    node->left = NULL;
    node->right = NULL;

    return node;
}

struct TreeNode* copyNode(struct TreeNode* origin, int val, int* hash){
    if(!origin) return NULL;

    struct TreeNode* node = createNode(val);

    if(val < MAX_TARGET){
        hash[val] = 1;
    }

    node->left = copyNode(origin->left, LEFT(val), hash);
    node->right = copyNode(origin->right, RIGHT(val), hash);

    return node;
}

FindElements* findElementsCreate(struct TreeNode* root) {
    FindElements* result = (FindElements*)malloc(sizeof(FindElements));
    result->valHash = (int*)calloc(MAX_TARGET, sizeof(int));
    result->node = copyNode(root, ROOT_VAL, result->valHash);
    
    return result;
}

bool findElementsFind(FindElements* obj, int target) {
    return obj->valHash[target];
}

void nodeFree(struct TreeNode* node){
    if(!node) return;

    nodeFree(node->left);
    nodeFree(node->right);

    free(node);
}

void findElementsFree(FindElements* obj) {
    nodeFree(obj->node);
    free(obj->valHash);
    free(obj);
}
