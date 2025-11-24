#include <iostream>
using namespace std;

// Stack for numbers
class NumStack {
    double arr[1000];
    int top;
public:
    NumStack() { top = -1; }
    void push(double x) { arr[++top] = x; }
    double pop() { return arr[top--]; }
    double peek() { return arr[top]; }
    bool empty() { return top == -1; }
};

// Stack for operators
class OpStack {
    char arr[1000];
    int top;
public:
    OpStack() { top = -1; }
    void push(char x) { arr[++top] = x; }
    char pop() { return arr[top--]; }
    char peek() { return arr[top]; }
    bool empty() { return top == -1; }
};

// Function to define precedence
int precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    if (op == '^') return 3;
    return 0;
}

// Apply operator to two values
double applyOp(double a, double b, char op) {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': return a / b;     // assume b != 0
        case '^': {
            double res = 1;
            for (int i = 0; i < (int)b; i++) res *= a;
            return res;
        }
    }
    return 0;
}

// Evaluate infix expression
double evaluate(string exp) {
    NumStack values;
    OpStack ops;

    for (int i = 0; i < exp.length(); i++) {

        // Skip spaces
        if (exp[i] == ' ')
            continue;

        // If number → read full number
        if (isdigit(exp[i])) {
            double val = 0;
            while (i < exp.length() && isdigit(exp[i])) {
                val = (val * 10) + (exp[i] - '0');
                i++;
            }
            values.push(val);
            i--;
        }

        // If '(' → push to operator stack
        else if (exp[i] == '(') {
            ops.push(exp[i]);
        }

        // If ')' → solve until '('
        else if (exp[i] == ')') {
            while (!ops.empty() && ops.peek() != '(') {
                double b = values.pop();
                double a = values.pop();
                char op = ops.pop();
                values.push(applyOp(a, b, op));
            }
            ops.pop(); // remove '('
        }

        // Operator
        else {
            while (!ops.empty() &&
                   precedence(ops.peek()) >= precedence(exp[i])) {

                double b = values.pop();
                double a = values.pop();
                char op = ops.pop();

                values.push(applyOp(a, b, op));
            }

            ops.push(exp[i]);
        }
    }

    // Process remaining operators
    while (!ops.empty()) {
        double b = values.pop();
        double a = values.pop();
        char op = ops.pop();
        values.push(applyOp(a, b, op));
    }

    return values.pop();
}

int main() {
    string exp;
    cout << "Enter arithmetic expression: ";
    getline(cin, exp);

    cout << "Result = " << evaluate(exp) << endl;
    return 0;
}
