#include <iostream>
#include <queue>
using namespace std;

#define MAX_SIZE 100  

int main() {
    queue<int> q;
    int choice, value;

    do {
        cout << "\nMenu:\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Peek (Front Element)\n";
        cout << "4. Check if Queue is Empty\n";
        cout << "5. Check if Queue is Full \n";
        cout << "6. Display Queue\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: // Enqueue
                if (q.size() >= MAX_SIZE) {
                    cout << "Queue is full! Cannot enqueue.\n";
                } else {
                    cout << "Enter value to enqueue: ";
                    cin >> value;
                    q.push(value);
                    cout << "Enqueued: " << value << endl;
                }
                break;

            case 2: // Dequeue
                if (q.empty()) {
                    cout << "Queue is empty! Cannot dequeue.\n";
                } else {
                    cout << "Dequeued: " << q.front() << endl;
                    q.pop();
                }
                break;

            case 3: // Peek
                if (q.empty()) {
                    cout << "Queue is empty!\n";
                } else {
                    cout << "Front element: " << q.front() << endl;
                }
                break;

            case 4: // isEmpty
                cout << (q.empty() ? "Queue is empty.\n" : "Queue is not empty.\n");
                break;

            case 5: // isFull 
                cout << (q.size() >= MAX_SIZE ? "Queue is full.\n" : "Queue is not full.\n");
                break;

            case 6: // Display
                if (q.empty()) {
                    cout << "Queue is empty!\n";
                } else {
                    cout << "Queue elements: ";
                    queue<int> temp = q; 
                    while (!temp.empty()) {
                        cout << temp.front() << " ";
                        temp.pop();
                    }
                    cout << "\n";
                }
                break;

            case 7: // Exit
                cout << "Exiting program.\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 7);

    return 0;
}



