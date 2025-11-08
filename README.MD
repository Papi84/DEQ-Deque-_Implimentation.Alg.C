Double-Ended Queue (Deque) Implementation in C![License: MIT](https://img.shields.io/badge/License-MIT-yellow.svg)
![Language: C](https://img.shields.io/badge/Language-C-blue.svg)A simple, efficient implementation of a double-ended queue (deque) using a circular array in C. This project demonstrates core deque operations (push_front, push_back, pop_front, pop_back) and their applications in algorithms like array reversal, palindrome detection, and sliding window maximum. It also includes asymptotic time/space complexity analysis for educational purposes.The implementation uses a fixed-size array for simplicity, with circular buffering to achieve O(1) amortized time for insertions/deletions at both ends. A common bug in circular deque fullness detection is addressed with an explicit size tracker.Table of ContentsFeatures (#features)
Installation (#installation)
Usage (#usage)
Examples (#examples)
Complexity Analysis (#complexity-analysis)
Known Issues & Fixes (#known-issues--fixes)
Contributing (#contributing)
License (#license)

FeaturesEfficient Operations: O(1) time for push/pop at front/back using circular array.
Fixed-Size Buffer: Configurable capacity (default: 100).
Error Handling: Checks for overflow/underflow with informative messages.
Applications: Built-in examples for reversal, palindrome check, and sliding window max.
Educational Focus: Includes detailed asymptotic analysis.

InstallationClone the repository:

git clone https://github.com/yourusername/deque-c-implementation.git
cd deque-c-implementation

Compile with GCC (or any C compiler):

gcc -o deque_example main.c -std=c99 -Wall

-std=c99: Ensures C99 compatibility for variable-length arrays (if used).
No external dependencies—pure standard C.

Run:

./deque_example

UsageThe core API is defined in deque.h (or inline in examples). Key functions:c

// Initialization
void initDeque(Deque* dq, int capacity);

// Operations
void push_front(Deque* dq, int val);
void push_back(Deque* dq, int val);
int pop_front(Deque* dq);
int pop_back(Deque* dq);

// Checks
int isEmpty(Deque* dq);
int isFull(Deque* dq);

// Utility
void printDeque(Deque* dq);

Example struct:c

typedef struct {
    int arr[MAX_SIZE];
    int front;
    int rear;
    int capacity;
    int size;  // Tracks current element count
} Deque;

ExamplesThe project includes four worked examples demonstrating deque usage and asymptotic behavior. Each is a standalone C file (e.g., example1.c).1. Basic Deque OperationsInsert 5 elements via push_front and print. Demonstrates O(n) for n insertions.Output:

Deque after 5 push_front: 5 4 3 2 1

2. Array ReversalReverse an array in O(n) time using deque as temporary storage.Input: {1, 2, 3, 4, 5}
Output: {5, 4, 3, 2, 1}3. Palindrome DetectionCheck if a string is a palindrome by alternating pushes and paired pops. O(n) time.Input: "racecar" → Output: palindrome
Input: "hello" → Output: not palindrome4. Sliding Window MaximumFind max in each k-sized window of an array. Amortized O(n) time.Input: {1, 3, -1, -3, 5, 3, 6, 7}, k=3
Output: {3, 3, 5, 5, 6, 7}Full code for examples is in the examples/ directory. Compile and run individually:

gcc -o example1 example1.c && ./example1

Complexity AnalysisOperation
Time Complexity
Space Complexity
Notes
push_front / push_back
O(1) amortized
O(1)
Circular wrap-around; no shifts.
pop_front / pop_back
O(1)
O(1)
Index updates only.
n Consecutive Pushes
O(n)
O(n)
Linear scaling; avoids O(n²) naive shifts.
Array Reversal
O(n) time, O(1) extra space
O(1) if in-place
Deque reuse possible.
Palindrome Check
O(n) time, O(n) space
O(n)
Symmetric pops.
Sliding Window Max
O(n) time (amortized), O(k) space
O(k)
Each element enqueued/dequeued once.

Known Issues & FixesOriginal Bug: Faulty isFull logic caused premature overflow after wrapping (e.g., after first push_front wrap to index 0).Symptom: Fails on 3+ push_front ops despite room.
Fix: Added size member to track count explicitly. Updated isFull/isEmpty to use it. See deque_fixed.h for diff.

Edge Cases: Handles empty/full states, odd-length palindromes, and zero-capacity (though not recommended).
Limitations: Fixed size—no dynamic resizing. For production, consider linked-list variant.

Tested with GCC 12.2 on Linux/macOS. Valgrind clean (no leaks).ContributingFork the repo.
Create a feature branch (git checkout -b feature/add-doubly-linked).
Commit changes (git commit -m "Add doubly-linked deque variant").
Push and open a PR.

Report issues via GitHub Issues. Pull requests welcome!LicenseThis project is licensed under the MIT License - see the LICENSE file for details.Built for educational reference on asymptotic analysis and double-ended data structures. Last updated: November 08, 2025.

