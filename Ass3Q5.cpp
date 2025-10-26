//student id:1024030699
//only works for single digit cases as of now
#include <iostream>
#include <string>
#include <cmath>   // for pow()
using namespace std;

#define MAX_SIZE 1000

class Stack {
    int *arr;
    int top;
    int capacity;

public:
    Stack(int size) {
        capacity = size;
        arr = new int[capacity];
        top = -1;
    }

    ~Stack() {
        delete[] arr;
    }

    void push(int x) {
        if (top == capacity - 1) {
            cout << "Stack Overflow!" << endl;
            return;
        }
        arr[++top] = x;
    }

    int pop() {
        if (top == -1) {
            cout << "Stack Underflow!" << endl;
            return 0;
        }
        return arr[top--];
    }

    bool isEmpty() {
        return (top == -1);
    }
};

int evaluatePostfix(string postfix) {
    Stack stack(postfix.length());

    for (char c : postfix) {
        if (isdigit(c)) {
            stack.push(c - '0');
        }
        else {
            int val2 = stack.pop();
            int val1 = stack.pop();
            switch (c) {
                case '+': stack.push(val1 + val2); break;
                case '-': stack.push(val1 - val2); break;
                case '*': stack.push(val1 * val2); break;
                case '/': stack.push(val1 / val2); break;
                case '^': stack.push(pow(val1, val2)); break;
                default: cout << "Invalid operator: " << c << endl;
            }
        }
    }

    return stack.pop();
}

int main() {
    string postfix;
    cout << "Enter a postfix expression: ";
    getline(cin, postfix);

    int result = evaluatePostfix(postfix);
    cout << "Result: " << result << endl;

    return 0;
}
