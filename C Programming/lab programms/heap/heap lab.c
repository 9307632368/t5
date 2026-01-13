#include <stdio.h>
#include <conio.h>

int heapSize = 0;
int heap[1000] = {0};

void swap(int i, int j) {
    int val = heap[i];
    heap[i] = heap[j];
    heap[j] = val;
}

void heapifyPush(int index) {
    if (index == 0) {
        return;
    }
    int parentIndex = (index - 1) / 2;

    if (heap[index] < heap[parentIndex]) {
        swap(index, parentIndex);
        heapifyPush(parentIndex);
    }
}

void push(int x) {
    heap[heapSize] = x;
    heapSize++;
    heapifyPush(heapSize - 1);
}

void heapifyPop(int index) {
    int leftChild = index * 2 + 1;
    int rightChild = index * 2 + 2;
    int newIndex = index;

    if (leftChild < heapSize && heap[leftChild] < heap[newIndex]) {
        newIndex = leftChild;
    }

    if (rightChild < heapSize && heap[rightChild] < heap[newIndex]) {
        newIndex = rightChild;
    }

    if (newIndex != index) {
        swap(newIndex, index);
        heapifyPop(newIndex);
    }
}

void pop() {
    heap[0] = heap[heapSize - 1];
    heapSize--;
    heapifyPop(0);
}

int top() {
    if (heapSize == 0) {
        return -1;
    }
    return heap[0];
}

int main() {
    int n;
    printf("Enter a value:\n");
    scanf("%d", &n);

    push(1);
    int mul[3] = {2, 3, 5};
    int lastElement = 1;

    for (int i = 0; i < n; i++) {
        int x = top();
        lastElement = x;  
        pop();

        while (x == top()) {
            pop();
        }

        for (int j = 0; j < 3; j++) {
            push(x * mul[j]);
        }
    }

    printf("Last element in series: %d\n", lastElement);  
    return 0;
}
