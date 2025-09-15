#include <iostream>
#include <queue>
using namespace std;

int main() {
    string s;
    cout << "Enter string: ";
    cin >> s;
    
    queue<char> q;
    int count[26] = {0};
    
    for (int i = 0; i < s.length(); i++) {
        char ch = s[i];
        count[ch - 'a']++;
        
        if (count[ch - 'a'] == 1) {
            q.push(ch);
        }
        
        while (!q.empty() && count[q.front() - 'a'] > 1) {
            q.pop();
        }
        
        if (q.empty()) {
            cout << "-1 ";
        } else {
            cout << q.front() << " ";
        }
    }
    cout << endl;
    
    return 0;
}
