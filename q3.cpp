#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<int> q;
    int n;
    cout << "Enter size: ";
    cin >> n;
    
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        q.push(x);
    }
    
    int a[n/2], b[n/2];
    
    for (int i = 0; i < n/2; i++) {
        a[i] = q.front();
        q.pop();
    }
    
    for (int i = 0; i < n/2; i++) {
        b[i] = q.front();
        q.pop();
    }
    
    for (int i = 0; i < n/2; i++) {
        cout << a[i] << " " << b[i] << " ";
    }
    cout << endl;
    
    return 0;
}
