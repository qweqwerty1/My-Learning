#include <limits.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

bool canDivide(int* P, int n, int k, int limit) {
    bool prev_dp[n];
    bool curr_dp[n];

    for (int i = 0; i < n; i++) {
        prev_dp[i] = (P[i] <= limit);
    }
    
    if (k == 1) return prev_dp[n - 1];

    for (int K_idx = 2; K_idx <= k; K_idx++) {
        
        bool possible_at_all = false; 
        memset(curr_dp, false, sizeof(curr_dp)); 

        for (int i = K_idx - 1; i < n; i++) {
            for (int p = K_idx - 2; p < i; p++) {
                
                if (prev_dp[p]) {
                    int tail_xor = P[i] ^ P[p];
                    if (tail_xor <= limit) {
                        curr_dp[i] = true;
                        possible_at_all = true; 
                        break;
                    }
                }
            }
        }

        if (!possible_at_all) {
            return false;
        }

        memcpy(prev_dp, curr_dp, sizeof(curr_dp));
    }

    return prev_dp[n - 1];
}

int minXor(int* nums, int numsSize, int k) {
    int* P = (int*)malloc(numsSize * sizeof(int));
    P[0] = nums[0];
    for (int i = 1; i < numsSize; i++) {
        P[i] = P[i - 1] ^ nums[i];
    }

    int left = 0;
    int right = INT_MAX;

    while (left < right) {
        int mid = left + (right - left) / 2;

        if (!canDivide(P, numsSize, k, mid)) {
            left = mid + 1;  
        } else {
            right = mid;     
        }
    }

    free(P); 
    return left;
}