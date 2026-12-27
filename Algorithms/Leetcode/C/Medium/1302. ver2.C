struct TreeNode {
    int val;
    struct TreeNode* left;
    struct TreeNode* right;
};

void DFS_Optimal(struct TreeNode* node,int level,int* maxLevel,int* result){
    if(!node) { return; }

    if(!node->left && !node->right){
        if(level > *maxLevel){
            *maxLevel = level;
            *result = node->val;
        } else if(level == *maxLevel){
            *result += node->val;
        }
    }

    DFS_Optimal(node->left,level + 1,maxLevel,result);
    DFS_Optimal(node->right,level + 1,maxLevel,result);
}

int deepestLeavesSum(struct TreeNode* root){
    int maxLevel = 0, result = 0;
    DFS_Optimal(root,0,&maxLevel,&result);
    return result;
}