//student id:1024030699
#include <iostream>
using namespace std;

#define MAX_SIZE 100 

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

    void push() {
        if (isFull()) {
            cout << "Stack Overflow." << endl;
            return;
        }
        int value;
        cout << "Enter value to push: ";
        cin >> value;
        arr[++top] = value;
        cout << value << " pushed onto stack." << endl;
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack Underflow." << endl;
            return;
        }
        cout << arr[top--] << " popped from stack." << endl;
    }

    bool isEmpty() {
        if (top == -1) {
            cout << "Stack is empty." << endl;
            return true;
        }
        cout << "Stack is not empty." << endl;
        return false;
    }

    bool isFull() {
        if (top == capacity - 1) {
            cout << "Stack is full." << endl;
            return true;
        }
        cout << "Stack is not full." << endl;
        return false;
    }

    void peek() {
        if (isEmpty()) {
            cout << "Stack is empty.";
            return;
        };
        cout << "Top element is: " << arr[top] << endl;
    }

    void display() {
        if (isEmpty()) {
            cout << "Stack is empty.";
            return;
        };
        cout << "Stack elements (top to bottom): ";
        for (int i = top; i >= 0; i--) {
            cout << arr[i] << ",";
        }
        cout << endl;
    }
};

int main() {
    Stack stack(MAX_SIZE);
    int choice;

    do {
        cout << "\n--- MENU ---" << endl;
        cout << "1. PUSH" << endl;
        cout << "2. POP" << endl;
        cout << "3. ISEMPTY" << endl;
        cout << "4. ISFULL" << endl;
        cout << "5. DISPLAY" << endl;
        cout << "6. PEEK" << endl;
        cout << "7. EXIT" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                stack.push();
                break;
            case 2:
                stack.pop();
                break;
            case 3:
                stack.isEmpty();
                break;
            case 4:
                stack.isFull();
                break;
            case 5:
                stack.display();
                break;
            case 6:
                stack.peek();
                break;
            case 7:
                cout << "Exiting program." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
                break;
        }
    } while (choice != 7);

    return 0;
}