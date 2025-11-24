#include <bits/stdc++.h>
using namespace std;

class NStack {
    int* arr;      // Array to store actual values
    int* top;      // Array to store top of each stack
    int* next;     // Array to store next entry index
    int n, s;
    int free;      // Beginning of free list

public:
    NStack(int N, int S) {
        n = N; s = S;
        arr = new int[S];
        top = new int[N];
        next = new int[S];

        // Initialize tops of stacks as -1 (empty)
        for (int i = 0; i < N; i++) top[i] = -1;

        // Initialize free list
        for (int i = 0; i < S - 1; i++) next[i] = i + 1;
        next[S - 1] = -1;
        free = 0;
    }

    bool isFull() { return free == -1; }
    bool isEmpty(int sn) { return top[sn] == -1; }

    void push(int x, int sn) {
        if (isFull()) {
            cout << "Stack Overflow\n";
            return;
        }
        int i = free;          // Get free index
        free = next[i];        // Update free to next slot

        arr[i] = x;            // Store element
        next[i] = top[sn];     // Link to previous top
        top[sn] = i;           // Update top of stack
    }

    int pop(int sn) {
        if (isEmpty(sn)) {
            cout << "Stack Underflow\n";
            return -1;
        }
        int i = top[sn];       // Index of top element
        top[sn] = next[i];     // Update top
        next[i] = free;        // Add this index to free list
        free = i;

        return arr[i];
    }

    int topElement(int sn) {
        if (isEmpty(sn)) {
            cout << "Stack is empty\n";
            return -1;
        }
        return arr[top[sn]];
    }
};

int main() {
    int N = 3, S = 10;
    NStack stacks(N, S);

    stacks.push(10, 0);
    stacks.push(20, 0);
    stacks.push(30, 1);
    stacks.push(40, 2);

    cout << "Top of Stack 0: " << stacks.topElement(0) << "\n"; // 20
    cout << "Top of Stack 1: " << stacks.topElement(1) << "\n"; // 30
    cout << "Top of Stack 2: " << stacks.topElement(2) << "\n"; // 40

    cout << "Popped from Stack 0: " << stacks.pop(0) << "\n";    // 20
    cout << "New Top of Stack 0: " << stacks.topElement(0) << "\n"; // 10
}
