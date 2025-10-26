#include <iostream>
#include <string>
using namespace std;

#define MAX_SIZE 1000

class Stack {
    char *arr;
    int top;
    int capacity;

public:
    Stack(int size) {
        capacity = size;
        arr = new char[capacity];
        top = -1;
    }

    ~Stack() {
        delete[] arr;
    }

    void push(char c) {
        if (top == capacity - 1) {
            cout << "Stack Overflow!" << endl;
            return;
        }
        arr[++top] = c;
    }

    char pop() {
        if (top == -1) {
            return '\0'; 
        }
        return arr[top--];
    }

    char peek() {
        if (top == -1) return '\0';
        return arr[top];
    }

    bool isEmpty() {
        return (top == -1);
    }
};

bool isMatchingPair(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '{' && close == '}') ||
           (open == '[' && close == ']');
}

bool checkBalanced(string expr) {
    Stack stack(expr.length());
    if (expr.empty()) return false;

    for (char c : expr) {
        if (c == '(' || c == '{' || c == '[') {
            stack.push(c);
        } 
        else if (c == ')' || c == '}' || c == ']') {
            if (stack.isEmpty()) return false; 
            char top = stack.pop();
            if (!isMatchingPair(top, c)) return false;
        }
    }

    return stack.isEmpty();
} 

int main() {
    string expr;
    cout << "Enter an expression: ";
    getline(cin, expr);

    if (checkBalanced(expr))
        cout << "The expression has balanced parentheses." << endl;
    else
        cout << "The expression does NOT have balanced parentheses." << endl;

    return 0;
}
