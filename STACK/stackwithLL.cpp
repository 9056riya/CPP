
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};

class Stack {
    Node* top;
    int cnt;
public:
    Stack() {
        top = nullptr;
        cnt=0;
    }

    // Push an element
    void push(int x) {
        Node* newNode = new Node(x);
        newNode->next = top;
        top = newNode;
        cnt++;
    }

    // Remove the top element
    void pop() {
        if (top == nullptr) {
            cout << "Stack Underflow" << endl;
            return;
        }

        Node* temp = top;
        top = top->next;
        delete temp;
    }

    // Return the top element
    int peek() {
        if (top == nullptr) {
            cout << "Stack is empty" << endl;
            return -1;
        }

        return top->data;
    }

    //return size
    int size(){
        return cnt;
    }

    // Check if stack is empty
    bool empty() {
        return top == nullptr;
    }

    // Display stack elements
    void display() {
        Node* temp = top;

        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    // Free allocated memory
    ~Stack() {
        while (top != nullptr) {
            Node* temp = top;
            top = top->next;
            delete temp;
        }
    }
};

int main() {
    Stack st;

    st.push(10);
    st.push(20);
    st.push(30);

    st.display();              // 30 20 10

    cout << st.peek() << endl; // 30

    st.pop();

    cout << st.peek() << endl; // 20

    return 0;
}
