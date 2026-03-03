#include <iostream>
using namespace std;

// -------- STACK --------
int stackArr[100];
int top = -1;

void push() {
    int value;
    cout << "Enter value: ";
    cin >> value;

    if(top == 99)
        cout << "Stack Overflow\n";
    else {
        stackArr[++top] = value;
        cout << "Value pushed successfully\n";
    }
}

void pop() {
    if(top == -1)
        cout << "Stack Underflow\n";
    else
        cout << "Popped value: " << stackArr[top--] << endl;
}

void displayStack() {
    if(top == -1) {
        cout << "Stack is empty\n";
        return;
    }

    cout << "Stack elements:\n";
    for(int i = top; i >= 0; i--)
        cout << stackArr[i] << " ";
    cout << endl;
}

// -------- QUEUE --------
int queueArr[100];
int front = -1, rear = -1;

void enqueue() {
    int value;
    cout << "Enter value: ";
    cin >> value;

    if(rear == 99)
        cout << "Queue Overflow\n";
    else {
        if(front == -1) front = 0;
        queueArr[++rear] = value;
        cout << "Value inserted successfully\n";
    }
}

void dequeue() {
    if(front == -1 || front > rear)
        cout << "Queue Underflow\n";
    else
        cout << "Removed value: " << queueArr[front++] << endl;
}

void displayQueue() {
    if(front == -1 || front > rear) {
        cout << "Queue is empty\n";
        return;
    }

    cout << "Queue elements:\n";
    for(int i = front; i <= rear; i++)
        cout << queueArr[i] << " ";
    cout << endl;
}

// -------- MAIN MENU --------
int main() {
    int choice;

    do {
        cout << "\n===== Data Structure Simulator =====\n";
        cout << "1. Push (Stack)\n";
        cout << "2. Pop (Stack)\n";
        cout << "3. Display Stack\n";
        cout << "4. Enqueue (Queue)\n";
        cout << "5. Dequeue (Queue)\n";
        cout << "6. Display Queue\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: displayStack(); break;
            case 4: enqueue(); break;
            case 5: dequeue(); break;
            case 6: displayQueue(); break;
            case 7: cout << "Exiting program...\n"; break;
            default: cout << "Invalid choice\n";
        }

    } while(choice != 7);

    return 0;
}