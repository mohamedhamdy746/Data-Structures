#include <iostream>
#include <string>
using namespace std;

class Stack {
    int tos;
    char arr[50];
public:
    Stack() {
         tos = -1;
        }
    bool isEmpty() {
         return tos == -1;
        }
    bool isFull() {
        return tos == 49;
        }
    void push(char ch) {
        if (isFull()) cout << "Operator Stack Full\n";
        else arr[++tos] = ch;
    }
    char pop() {
        if (isEmpty()) {
            cout << "Operator Stack Empty\n";
            return '\0';
        }
        return arr[tos--];
    }
    char peak() {
        if (isEmpty()) return '\0';
        return arr[tos];
    }
};

class StackInt {
    int tos;
    int arr[50];
public:
    StackInt() { tos = -1; }
    bool isEmpty() {
        return tos == -1;
        }
    bool isFull() {
        return tos == 49;
        }
    void push(int val) {
        if (isFull()) cout << "Value Stack Full\n";
        else arr[++tos] = val;
    }
    int pop() {
        if (isEmpty()) {
            cout << "Value Stack Empty\n";
            return 0;
        }
        return arr[tos--];
    }
    int peak() {
        if (isEmpty()) return 0;
        return arr[tos];
    }
};

int precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    return 0;
}

int applyOp(int a, int b, char op) {
    switch (op) {
        case '+':
            return a + b;
        case '-':
            return a - b;
        case '*':
            return a * b;
        case '/':
            if (b == 0) {
                cout << "Division by zero error!" << endl;
                return 0;
            }
            return a / b;
        default:
            return 0;
    }
}

int evaluate(string expr) {
    StackInt values;
    Stack ops;

    for (int i = 0; i < expr.length(); i++) {
        char ch = expr[i];
        if (ch == ' ') continue;
        if (isdigit(ch)) {
            int val = 0;
            while (i < expr.length() && isdigit(expr[i])) {
                val = (val * 10) + (expr[i] - '0');
                i++;
            }
            values.push(val);
            i--;
        }
        else if (ch == '(') {
            ops.push(ch);
        }
        else if (ch == ')') {
            while (!ops.isEmpty() && ops.peak() != '(') {
                int val2 = values.pop();
                int val1 = values.pop();
                char op = ops.pop();
                values.push(applyOp(val1, val2, op));
            }
            if (!ops.isEmpty())
                ops.pop();
        }
        else {
            while (!ops.isEmpty() && precedence(ops.peak()) >= precedence(ch)) {
                int val2 = values.pop();
                int val1 = values.pop();
                char op = ops.pop();
                values.push(applyOp(val1, val2, op));
            }
            ops.push(ch);
        }
    }
    while (!ops.isEmpty()) {
        int val2 = values.pop();
        int val1 = values.pop();
        char op = ops.pop();
        values.push(applyOp(val1, val2, op));
    }

    return values.pop();
}

int main() {
    string expr;
    cout << "Enter an arithmetic expression: ";
    getline(cin, expr);

    cout << "Result = " << evaluate(expr) << endl;
    return 0;
}
