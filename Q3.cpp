#include <iostream>
#include <queue>
#include <vector>

using namespace std;

void interleaveQueue(queue<int>& q) {
    int n = q.size();
    if (n % 2 != 0) {
        cout << "Queue size must be even for proper interleaving." << endl;
        return;
    }
    
    int half = n / 2;
    vector<int> firstHalf;

    
    for (int i = 0; i < half; i++) {
        firstHalf.push_back(q.front());
        q.pop();
    }

   
    int i = 0;
    while (!q.empty()) {
        
        q.push(firstHalf[i++]);
        
        q.push(q.front());
        q.pop();
    }
    
    
}

int main() {
    queue<int> q;


    int arr[] = {4, 7, 11, 20, 5, 9};
    int n = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < n; i++)
        q.push(arr[i]);

    interleaveQueue(q);

    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;

    return 0;
}
