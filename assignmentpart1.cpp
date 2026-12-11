
#include <iostream>
#include <string>
using namespace std;

struct Record {
    int id;
    string name;
    string details;
    int priority;
};

struct Node {
    Record data;
    Node* next;
};

class Queue {
private:
    Node* frontNode;
    Node* rearNode;
    int count;

public:
    Queue() {
        frontNode = nullptr;
        rearNode = nullptr;
        count = 0;
    }

    bool isEmpty() {
        return frontNode == nullptr;
    }

    void enqueue(Record r) {
        Node* newNode = new Node;
        newNode->data = r;
        newNode->next = nullptr;

        if (isEmpty()) {
            frontNode = rearNode = newNode;
        } else {
            rearNode->next = newNode;
            rearNode = newNode;
        }

        count++;
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty! Cannot dequeue.\n";
            return;
        }

        Node* temp = frontNode;

        cout << "Removed Record: "
             << temp->data.id << " - "
             << temp->data.name << endl;

        frontNode = frontNode->next;
        delete temp;
        count--;

        if (frontNode == nullptr) {
            rearNode = nullptr;
        }
    }

    void front() {
        if (isEmpty()) {
            cout << "Queue is empty!\n";
        } else {
            cout << "Front Record: "
                 << frontNode->data.id << " - "
                 << frontNode->data.name << endl;
        }
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is empty!\n";
            return;
        }

        Node* temp = frontNode;

        cout << "\nID\tName\t\tDetails\t\tPriority\n";
        cout << "--------------------------------------------------\n";

        while (temp != nullptr) {
            cout << temp->data.id << "\t"
                 << temp->data.name << "\t\t"
                 << temp->data.details << "\t\t"
                 << temp->data.priority << endl;

            temp = temp->next;
        }
    }

    void showStatus() {
        if (isEmpty()) {
            cout << "Front: None\n";
            cout << "Rear: None\n";
        } else {
            cout << "Front: " << frontNode->data.id << endl;
            cout << "Rear: " << rearNode->data.id << endl;
        }

        cout << "Queue Size: " << count << endl;
    }

    ~Queue() {
        while (!isEmpty()) {
            Node* temp = frontNode;
            frontNode = frontNode->next;
            delete temp;
        }
        rearNode = nullptr;
    }
};

int main() {

    Queue q;

    Record records[10] = {
        {6201, "Mantasha", "Assignment", 2},
        {6202, "Ali", "Programming", 3},
        {6203, "Sara", "LabManual", 1},
        {6204, "Ahmed", "Project", 2},
        {6205, "Ayesha", "Slides", 3},
        {6206, "Hamza", "Research", 1},
        {6207, "Fatima", "Database", 2},
        {6208, "Usman", "Practical", 3},
        {6209, "Zainab", "Proposal", 1},
        {6210, "Hassan", "Notes", 2}
    };

    cout << "====================================\n";
    cout << "       ASSIGNMENT 3 - PART 1\n";
    cout << " UNIVERSITY LAB PRINTER QUEUE\n";
    cout << " Student Name: Mantasha\n";
    cout << "====================================\n";

    // Insert all 10 records
    cout << "\nInserting Records into Queue...\n";

    for (int i = 0; i < 10; i++) {
        q.enqueue(records[i]);
    }

    // Display complete queue
    cout << "\nComplete Queue:\n";
    q.display();

    // Remove first three records
    for (int i = 1; i <= 3; i++) {
        cout << "\nDequeue Operation " << i << endl;
        q.dequeue();
        q.showStatus();
    }

    // Display remaining queue
    cout << "\nRemaining Queue:\n";
    q.display();

    // Show front record
    cout << "\nChecking Front Record:\n";
    q.front();

    // Check empty queue
    cout << "\nChecking Empty Queue:\n";

    if (q.isEmpty()) {
        cout << "Queue is empty.\n";
    } else {
        cout << "Queue is not empty.\n";
    }

    // Demonstrate dequeue on empty queue
    cout << "\nTesting Dequeue on Empty Queue:\n";

    // Remove all remaining records
    while (!q.isEmpty()) {
        q.dequeue();
    }

    q.dequeue();

    cout << "\nFinal Queue Status:\n";
    q.showStatus();

    return 0;
}
