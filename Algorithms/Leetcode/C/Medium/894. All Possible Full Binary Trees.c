#include <stdio.h>
#include <stdlib.h>

struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};

struct TreeNode** dp(int n, int* returnSize, struct TreeNode*** memo, int* memo_sizes) {
    // 1. 짝수 예외 처리 (FBT 불가)
    if (n % 2 == 0) {
        *returnSize = 0;
        return NULL;
    }
    
    // 2. Memoization (캐시 히트)
    if (memo_sizes[n] != -1) {
        *returnSize = memo_sizes[n];
        return memo[n];
    }
    
    // N=19일 때 카탈란 수에 의해 최대 약 4862개의 트리가 나옵니다. 
    // 넉넉하게 메모리 할당 (실무라면 동적 리스트 자료구조를 직접 구현해야 함)
    struct TreeNode** res = (struct TreeNode**)malloc(5000 * sizeof(struct TreeNode*));
    int count = 0;
    
    // 3. 기저 조건: 노드가 1개일 때
    if (n == 1) {
        struct TreeNode* root = (struct TreeNode*)malloc(sizeof(struct TreeNode));
        root->val = 0;
        root->left = NULL;
        root->right = NULL;
        res[count++] = root;
    } else {
        // 4. 서브트리 조립 (i는 왼쪽 서브트리의 노드 수, 항상 홀수)
        for (int i = 1; i < n; i += 2) {
            int leftSize = 0, rightSize = 0;
            
            // 재귀 호출로 왼쪽, 오른쪽 가능한 모든 트리 배열 가져오기
            struct TreeNode** leftTrees = dp(i, &leftSize, memo, memo_sizes);
            struct TreeNode** rightTrees = dp(n - 1 - i, &rightSize, memo, memo_sizes);
            
            // Cartesian Product (모든 조합 연결)
            for (int l = 0; l < leftSize; l++) {
                for (int r = 0; r < rightSize; r++) {
                    struct TreeNode* root = (struct TreeNode*)malloc(sizeof(struct TreeNode));
                    root->val = 0;
                    root->left = leftTrees[l];   // 이미 만들어진 캐시 주소 연결
                    root->right = rightTrees[r]; // 이미 만들어진 캐시 주소 연결
                    
                    res[count++] = root; // 완성된 트리를 배열에 등록
                }
            }
        }
    }
    
    // 5. 캐시에 결과 저장
    memo[n] = res;
    memo_sizes[n] = count;
    
    // 6. 배열의 총 크기를 참조자(Pointer)를 통해 외부에 알림
    *returnSize = count;
    return res;
}

// 메인 래퍼(Wrapper) 함수
struct TreeNode** allPossibleFBT(int n, int* returnSize) {
    // DP 캐시를 위한 테이블 초기화 (N은 최대 20이라 가정)
    // memo는 트리 배열(TreeNode**)을 담는 배열이므로 TreeNode*** 타입
    struct TreeNode*** memo = (struct TreeNode***)calloc(21, sizeof(struct TreeNode**));
    int memo_sizes[21];
    
    for (int i = 0; i < 21; i++) {
        memo_sizes[i] = -1; // 캐시가 비어있음을 -1로 표시
    }
    
    // DP 실행
    struct TreeNode** result = dp(n, returnSize, memo, memo_sizes);
    
    // 최상위 껍데기 메모리 해제 (내부 트리 데이터는 반환해야 하므로 해제 안 함)
    free(memo); 
    
    return result;
}