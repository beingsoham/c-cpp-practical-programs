#include <iostream>
using namespace std;

template <class T>
class Stack {
    T arr[100];
    int top;

public:
    Stack() {
        top = -1;
    }

    void push(T x) {
        if(top == 99) {
            cout << "Stack Overflow\n";
        }
        else {
            arr[++top] = x;
            cout << x << " pushed\n";
        }
    }

    void pop() {
        if(isEmpty()) {
            cout << "Stack Underflow\n";
        }
        else {
            cout << "Popped: " << arr[top--] << endl;
        }
    }

    void peek() {
        if(isEmpty()) {
            cout << "Stack is empty\n";
        }
        else {
            cout << "Top element: " << arr[top] << endl;
        }
    }

    bool isEmpty() {
        return top == -1;
    }
};

int main() {
    Stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);

    s.peek();

    s.pop();

    s.peek();

    if(s.isEmpty())
        cout << "Stack is empty";
    else
        cout << "Stack is not empty";

    return 0;
}
