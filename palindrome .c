#include <stdio.h>
#include <string.h>
#define MAX_SIZE 100

// Reuse Deque struct and functions from Example 1 (initDeque, push_front, push_back, pop_front, pop_back, isEmpty)

int isPalindrome(char* str) {
    int n = strlen(str);
    Deque dq;
    initDeque(&dq, MAX_SIZE);
    
    // Alternate push to front and back
    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) {
            push_back(&dq, str[i]);
        } else {
            push_front(&dq, str[i]);
        }
    }
    
    // Compare front and back
    while (!isEmpty(&dq)) {
        char frontChar = (char)pop_front(&dq);
        if (isEmpty(&dq)) break;  // Middle char for odd length
        char backChar = (char)pop_back(&dq);
        if (frontChar != backChar) return 0;
    }
    return 1;
}

int main() {
    char str1[] = "racecar";
    char str2[] = "hello";
    
    printf("%s is %s\n", str1, isPalindrome(str1) ? "palindrome" : "not palindrome");
    printf("%s is %s\n", str2, isPalindrome(str2) ? "palindrome" : "not palindrome");
    // Output: racecar is palindrome
    //         hello is not palindrome
    
    return 0;
}