//student id:1024030699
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
            cout << "Stack Underflow!" << endl;
            return '\0';
        }
        return arr[top--];
    }

    bool isEmpty() {
        return (top == -1);
    }
};

int main() {
    string str;
    cout << "Enter a string: ";
    getline(cin, str);

    Stack stack(str.length());

    for (char c : str) {
        stack.push(c);
    }

    string reversed = "";
    while (!stack.isEmpty()) {
        reversed += stack.pop();
    }

    cout << "Reversed string: " << reversed << endl;

    return 0;
}