
#include <iostream>
#include <string>
#include <ctime>
using namespace std;

struct Record {
    int id;
    string name;
    string document;
    int priority;
};

struct Node {
    Record data;
    Node* prev;
    Node* next;
};

class Deque {
private:
    Node* front;
    Node* rear;

public:
    Deque() {
        front = nullptr;
        rear = nullptr;
    }

    // Insert at Front
    void insertFront(Record r) {
        Node* newNode = new Node;

        newNode->data = r;
        newNode->prev = nullptr;
        newNode->next = front;

        if (front == nullptr) {
            front = rear = newNode;
        }
        else {
            front->prev = newNode;
            front = newNode;
        }

        cout << "\nInserted at Front: " << r.id << endl;
    }

    // Insert at Rear
    void insertRear(Record r) {
        Node* newNode = new Node;

        newNode->data = r;
        newNode->next = nullptr;
        newNode->prev = rear;

        if (rear == nullptr) {
            front = rear = newNode;
        }
        else {
            rear->next = newNode;
            rear = newNode;
        }

        cout << "\nInserted at Rear: " << r.id << endl;
    }

    // Delete from Front
    void deleteFront() {
        if (front == nullptr) {
            cout << "\nDeque is Empty. Cannot Delete.\n";
            return;
        }

        Node* temp = front;

        cout << "\nDeleted from Front: "
             << temp->data.id << endl;

        front = front->next;

        if (front == nullptr) {
            rear = nullptr;
        }
        else {
            front->prev = nullptr;
        }

        delete temp;
    }

    // Delete from Rear
    void deleteRear() {
        if (rear == nullptr) {
            cout << "\nDeque is Empty. Cannot Delete.\n";
            return;
        }

        Node* temp = rear;

        cout << "\nDeleted from Rear: "
             << temp->data.id << endl;

        rear = rear->prev;

        if (rear == nullptr) {
            front = nullptr;
        }
        else {
            rear->next = nullptr;
        }

        delete temp;
    }

    // Display Deque
    void display() {
        if (front == nullptr) {
            cout << "\nDeque is Empty.\n";
            return;
        }

        Node* temp = front;

        cout << "\nFront -> ";

        while (temp != nullptr) {
            cout << "[" << temp->data.id
                 << ", " << temp->data.name
                 << ", " << temp->data.document
                 << ", Priority " << temp->data.priority
                 << "] <-> ";

            temp = temp->next;
        }

        cout << "NULL\n";
        cout << "Rear: " << rear->data.id << endl;
    }

    // Destructor
    ~Deque() {
        while (front != nullptr) {
            Node* temp = front;
            front = front->next;
            delete temp;
        }

        rear = nullptr;
    }
};

int main() {

    time_t now = time(0);

    cout << "====================================\n";
    cout << "DSA ASSIGNMENT 3 - PART 3\n";
    cout << "University Laboratory Printer Queue\n";
    cout << "Student Name: Mantasha\n";
    cout << "Roll Number: [Your Full Roll Number]\n";
    cout << "Date and Time: " << ctime(&now);
    cout << "====================================\n";

    Deque dq;

    Record records[10] = {
        {6201, "Mantasha", "Assignment Report", 2},
        {6202, "Ali", "Programming Notes", 3},
        {6203, "Sara", "Lab Manual", 1},
        {6204, "Ahmed", "Project Report", 2},
        {6205, "Ayesha", "Lecture Slides", 3},
        {6206, "Hamza", "Research Paper", 1},
        {6207, "Fatima", "Database Assignment", 2},
        {6208, "Usman", "Practical File", 3},
        {6209, "Zainab", "Final Year Proposal", 1},
        {6210, "Hassan", "Class Notes", 2}
    };

    // Insert original records at Rear
    cout << "\n--- Inserting Original Records at Rear ---\n";

    for (int i = 0; i < 10; i++) {
        dq.insertRear(records[i]);
        dq.display();
    }

    // Insert VIP record at Front
    cout << "\n--- Inserting VIP Record at Front ---\n";

    Record vip = {
        6299, "VIP User", "Urgent Document", 1
    };

    dq.insertFront(vip);
    dq.display();

    // Delete most recent original record from Rear
    cout << "\n--- Deleting Most Recent Original Record ---\n";

    dq.deleteRear();
    dq.display();

    // Delete VIP record from Front
    cout << "\n--- Deleting VIP Record from Front ---\n";

    dq.deleteFront();
    dq.display();

    cout << "\nDeque Operations Completed Successfully.\n";

    return 0;
}
