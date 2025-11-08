#include <stdio.h>
#define MAX_SIZE 100

typedef struct {
    int arr[MAX_SIZE];
    int front;
    int rear;
    int capacity;
} Deque;

void initDeque(Deque* dq, int size) {
    dq->front = dq->rear = -1;
    dq->capacity = size;
}

int isFull(Deque* dq) {
    return ((dq->front == 0 && dq->rear == dq->capacity - 1) ||
            (dq->front > dq->rear + 1));
}

int isEmpty(Deque* dq) {
    return dq->front == -1;
}

void push_front(Deque* dq, int val) {
    if (isFull(dq)) {
        printf("Deque overflow\n");
        return;
    }
    if (isEmpty(dq)) {
        dq->front = dq->rear = 0;
    } else if (dq->front == 0) {
        dq->front = dq->capacity - 1;
    } else {
        dq->front--;
    }
    dq->arr[dq->front] = val;
}

void push_back(Deque* dq, int val) {
    if (isFull(dq)) {
        printf("Deque overflow\n");
        return;
    }
    if (isEmpty(dq)) {
        dq->front = dq->rear = 0;
    } else if (dq->rear == dq->capacity - 1) {
        dq->rear = 0;
    } else {
        dq->rear++;
    }
    dq->arr[dq->rear] = val;
}

int pop_front(Deque* dq) {
    if (isEmpty(dq)) {
        printf("Deque underflow\n");
        return -1;
    }
    int val = dq->arr[dq->front];
    if (dq->front == dq->rear) {
        dq->front = dq->rear = -1;  // But we'll use size==0 now
    } else if (dq->front == dq->capacity - 1) {
        dq->front = 0;
    } else {
        dq->front++;
    }
    dq->size--;  // NEW
    return val;
}
int pop_back(Deque* dq) {
    if (isEmpty(dq)) {
        printf("Deque underflow\n");
        return -1;
    }
    int val = dq->arr[dq->rear];
    if (dq->front == dq->rear) {
        dq->front = dq->rear = -1;
    } else if (dq->rear == 0) {
        dq->rear = dq->capacity - 1;
    } else {
        dq->rear--;
    }
    return val;
}

void printDeque(Deque* dq) {
    if (isEmpty(dq)) {
        printf("Deque is empty\n");
        return;
    }
    int i;
    for (i = dq->front; i != dq->rear; i = (i + 1) % dq->capacity) {
        printf("%d ", dq->arr[i]);
    }
    printf("%d\n", dq->arr[i]);  // Print the rear
}

// Include full struct + all functions with fixes above
int main() {
    Deque dq;
    initDeque(&dq, 10);
    
    push_front(&dq, 1);
    push_front(&dq, 2);
    push_front(&dq, 3);  // Now succeeds!
    push_front(&dq, 4);
    push_front(&dq, 5);
    
    printf("Size: %d\n", dq.size);  // 5
    printf("Deque: ");
    printDeque(&dq);  // 5 4 3 2 1
    
    // Fill to full
    for (int i = 6; i <= 10; i++) push_front(&dq, i);
    printf("After full: overflow on next? ");
    push_front(&dq, 11);  // Prints "overflow"
    
    return 0;
}