#include <iostream>
#include <queue>
using namespace std;

void firstNonRepeatingChar(const string& str) {
    int freq[26] = {0};  
    queue<char> q;

    for (char ch : str) {
        freq[ch - 'a']++;  
        q.push(ch);

        while (!q.empty() && freq[q.front() - 'a'] > 1) {
            q.pop();
        }

        if (q.empty())
            cout << "-1 ";
        else
            cout << q.front() << " ";
    }
    cout << endl;
}

int main() {
    string input;
    getline(cin, input);
    

    string s;
    for (char c : input) {
        if (c != ' ') s += c;
    }

    firstNonRepeatingChar(s);

    return 0;
}
