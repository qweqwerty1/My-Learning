#include <stdlib.h>

struct TreeNode {
    int val;
    struct TreeNode* left;
    struct TreeNode* right;
};

struct TreeNode* reverseOddLevels(struct TreeNode* root) {
    struct TreeNode** queue = (struct TreeNode**)malloc(20000 * sizeof(struct TreeNode*));
    int front = 0, rear = 0;
    int level = 0;

    queue[rear++] = root;
    
    while(front < rear){
        int currentSize = rear - front;

        if((level & 1) == 1){
            int left = front;
            int right = rear - 1;

            while(left < right){
                int temp = queue[left]->val;
                queue[left]->val = queue[right]->val;
                queue[right]->val = temp;
                left++;
                right--;
            }
        }

        for(int i = 0;i < currentSize;i++){
            struct TreeNode* curr = queue[front++];
            if (curr->left) queue[rear++] = curr->left;
            if (curr->right) queue[rear++] = curr->right;
        }

        level++;
    }

    free(queue);
    return root;
}