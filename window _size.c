#include <stdio.h>
#define MAX_SIZE 100

// Reuse Deque, but modify for indices: int arr[] now holds indices, values from input array

int* slidingWindowMax(int* nums, int numsSize, int k, int* returnSize) {
    Deque dq;
    initDeque(&dq, MAX_SIZE);
    int* result = (int*)malloc((numsSize - k + 1) * sizeof(int));
    *returnSize = numsSize - k + 1;
    
    for (int i = 0; i < numsSize; i++) {
        // Remove indices smaller than current from back
        while (!isEmpty(&dq) && nums[dq.arr[dq.rear]] <= nums[i]) {
            pop_back(&dq);
        }
        push_back(&dq, i);
        
        // Remove out-of-window from front
        if (!isEmpty(&dq) && dq.arr[dq.front] == i - k) {
            pop_front(&dq);
        }
        
        // If window full, add max
        if (i >= k - 1) {
            result[i - k + 1] = nums[dq.arr[dq.front]];
        }
    }
    return result;
}

int main() {
    int nums[] = {1, 3, -1, -3, 5, 3, 6, 7};
    int n = 8, k = 3;
    int resSize;
    int* res = slidingWindowMax(nums, n, k, &resSize);
    
    printf("Sliding window maxes: ");
    for (int i = 0; i < resSize; i++) {
        printf("%d ", res[i]);
    }
    printf("\n");  // Output: 3 3 5 5 6 7 
    
    free(res);
    return 0;
}