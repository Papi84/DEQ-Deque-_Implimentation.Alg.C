#include <stdio.h>
#define MAX_SIZE 100

// Reuse the Deque struct and functions from Example 1 (initDeque, push_back, pop_back, etc.)

void reverseArray(int arr[], int n) {
    Deque dq;
    initDeque(&dq, MAX_SIZE);
    
    // Push all elements to back
    for (int i = 0; i < n; i++) {
        push_back(&dq, arr[i]);
    }
    
    // Pop from back and refill array from start
    for (int i = 0; i < n; i++) {
        arr[i] = pop_back(&dq);
    }
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;
    
    printf("Original: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    
    reverseArray(arr, n);
    
    printf("Reversed: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");  // Output: Reversed: 5 4 3 2 1
    
    return 0;
}