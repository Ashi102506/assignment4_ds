#include <iostream>
#include <queue>
using namespace std;

queue<int> q1, q2;

void push(int x) {
    q1.push(x);
}

int pop() {
    if (q1.empty()) return -1;
    
    while (q1.size() > 1) {
        q2.push(q1.front());
        q1.pop();
    }
    
    int result = q1.front();
    q1.pop();
    swap(q1, q2);
    return result;
}

int main() {
    int choice, x;
    
    while (true) {
        cout << "1. Push 2. Pop 3. Exit: ";
        cin >> choice;
        
        if (choice == 1) {
            cout << "Enter: ";
            cin >> x;
            push(x);
        } else if (choice == 2) {
            x = pop();
            if (x != -1) cout << x << endl;
        } else break;
    }
    
    return 0;
}
