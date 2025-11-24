#include <bits/stdc++.h>
using namespace std;

class TwoStacks {
    int* arr;
    int size;
    int top1, top2;

public:
    TwoStacks(int n) {
        size = n;
        arr = new int[n];
        top1 = -1;
        top2 = n;
    }

    void push1(int x) {
        if (top1 + 1 == top2) {
            cout << "Stack Overflow\n";
            return;
        }
        arr[++top1] = x;
    }

    void push2(int x) {
        if (top1 + 1 == top2) {
            cout << "Stack Overflow\n";
            return;
        }
        arr[--top2] = x;
    }

    void pop1() {
        if (top1 == -1) {
            cout << "Stack1 Underflow\n";
            return;
        }
        top1--;
    }

    void pop2() {
        if (top2 == size) {
            cout << "Stack2 Underflow\n";
            return;
        }
        top2++;
    }

    int top1Element() {
        if (top1 == -1) {
            cout << "Stack1 is empty\n";
            return -1;
        }
        return arr[top1];
    }

    int top2Element() {
        if (top2 == size) {
            cout << "Stack2 is empty\n";
            return -1;
        }
        return arr[top2];
    }
};

int main() {
    TwoStacks ts(10);

    ts.push1(1);
    ts.push1(2);
    ts.push1(3);

    ts.push2(10);
    ts.push2(9);
    ts.push2(8);

    cout << "Top of Stack1: " << ts.top1Element() << "\n"; // 3
    cout << "Top of Stack2: " << ts.top2Element() << "\n"; // 8

    ts.pop1();
    ts.pop2();

    cout << "Top of Stack1 after pop: " << ts.top1Element() << "\n"; // 2
    cout << "Top of Stack2 after pop: " << ts.top2Element() << "\n"; // 9
}
