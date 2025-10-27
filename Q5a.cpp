#include <iostream>
#include <queue>
using namespace std;

class StackUsingTwoQueues {
    queue<int> q1, q2;

public:
    void push(int x) {
        q1.push(x);
    }

    void pop() {
        if (q1.empty()) {
            cout << "Stack is empty\n";
            return;
        }

       
        while (q1.size() > 1) {
            int front = q1.front();
            q1.pop();
            q2.push(front);
        }

    
        cout << "Popped: " << q1.front() << endl;
        q1.pop();

       
        swap(q1, q2);
    }

    int top() {
        if (q1.empty()) {
            cout << "Stack is empty\n";
            return -1;
        }

      
        while (q1.size() > 1) {
            int front = q1.front();
            q1.pop();
            q2.push(front);
        }

        int topElem = q1.front();
        q1.pop();
        q2.push(topElem);

        swap(q1, q2);

        return topElem;
    }

    bool empty() {
        return q1.empty();
    }
};

int main() {
    StackUsingTwoQueues s;
    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Top: " << s.top() << endl;
    s.pop();

    cout << "Top: " << s.top() << endl;
    s.pop();

    s.pop();
    s.pop();  

    return 0;
}
