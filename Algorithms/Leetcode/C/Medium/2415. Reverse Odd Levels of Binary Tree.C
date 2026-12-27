struct TreeNode{
    int val;
    struct TreeNode* left;
    struct TreeNode* right;
};

void DFS(struct TreeNode* leftNode,struct TreeNode* rightNode, int level) {
    if(!leftNode || !rightNode) { return; }

    if(level%2 != 0){
        int temp = leftNode->val;
        leftNode->val = rightNode->val;
        rightNode->val = temp;
    }

    DFS(leftNode->left, rightNode->right, level + 1);
    DFS(leftNode->right, rightNode->left, level + 1);
}

struct TreeNode* reverseOddLevels(struct TreeNode* root) {
    int level = 1;
    DFS(root->left,root->right,level);
    return root;
}