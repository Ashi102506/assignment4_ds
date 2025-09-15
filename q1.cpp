#include <iostream>
using namespace std;

int q[100];
int front = -1, rear = -1;

void enqueue(int x) {
    if (rear == 99) {
        cout << "Full" << endl;
        return;
    }
    if (front == -1) front = 0;
    rear++;
    q[rear] = x;
}

int dequeue() {
    if (front == -1) {
        cout << "Empty" << endl;
        return -1;
    }
    int x = q[front];
    if (front == rear) front = rear = -1;
    else front++;
    return x;
}

void display() {
    if (front == -1) {
        cout << "Empty" << endl;
        return;
    }
    for (int i = front; i <= rear; i++) {
        cout << q[i] << " ";
    }
    cout << endl;
}

int peek() {
    if (front == -1) return -1;
    return q[front];
}

bool isEmpty() {
    return front == -1;
}

bool isFull() {
    return rear == 99;
}

int main() {
    int choice, x;
    while (true) {
        cout << "1. Enqueue 2. Dequeue 3. Display 4. Exit: ";
        cin >> choice;
        if (choice == 1) {
            cout << "Enter: ";
            cin >> x;
            enqueue(x);
        } else if (choice == 2) {
            x = dequeue();
            if (x != -1) cout << x << endl;
        } else if (choice == 3) {
            display();
        } else break;
    }
    return 0;
}
