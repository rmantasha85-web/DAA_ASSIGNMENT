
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

class PriorityQueue {
private:
    Node* head;

public:
    PriorityQueue() {
        head = nullptr;
    }

    bool isEmpty() {
        return head == nullptr;
    }

    void insert(Record r) {
        Node* newNode = new Node;
        newNode->data = r;
        newNode->next = nullptr;

        // Insert at beginning if highest priority
        // or if queue is empty
        if (head == nullptr ||
            r.priority < head->data.priority) {

            newNode->next = head;
            head = newNode;
        }
        else {
            Node* temp = head;

            // Move ahead for equal priorities too.
            // This preserves earlier arrival first.
            while (temp->next != nullptr &&
                   temp->next->data.priority <= r.priority) {

                temp = temp->next;
            }

            newNode->next = temp->next;
            temp->next = newNode;
        }
    }

    void display() {
        if (isEmpty()) {
            cout << "Priority Queue is empty.\n";
            return;
        }

        Node* temp = head;

        cout << "ID\tName\tPriority\n";
        cout << "--------------------------------\n";

        while (temp != nullptr) {
            cout << temp->data.id << "\t"
                 << temp->data.name << "\t"
                 << temp->data.priority << endl;

            temp = temp->next;
        }
    }

    void serve() {
        if (isEmpty()) {
            cout << "Priority Queue is empty!\n";
            return;
        }

        Node* temp = head;

        cout << "Serving Record: "
             << temp->data.id << " - "
             << temp->data.name
             << " (Priority "
             << temp->data.priority << ")\n";

        head = head->next;
        delete temp;
    }

    ~PriorityQueue() {
        while (!isEmpty()) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main() {

    PriorityQueue pq;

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
    cout << "       ASSIGNMENT 3 - PART 2\n";
    cout << "          PRIORITY QUEUE\n";
    cout << " Student Name: Mantasha\n";
    cout << "====================================\n";

    // Insert all records individually
    for (int i = 0; i < 10; i++) {

        cout << "\nInserting Record: "
             << records[i].id << endl;

        pq.insert(records[i]);

        cout << "Priority Queue after insertion:\n";
        pq.display();
    }

    // Serve all records
    cout << "\n====================================\n";
    cout << "         SERVING ORDER\n";
    cout << "====================================\n";

    while (!pq.isEmpty()) {
        pq.serve();
    }

    cout << "\nAll printing requests have been served.\n";

    return 0;
}
