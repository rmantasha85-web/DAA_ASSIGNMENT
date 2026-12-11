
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

// Linear Search
void linearSearch(Record arr[], int n, int searchID) {
    int comparisons = 0;
    bool found = false;

    cout << "\nSearching ID " << searchID
         << " using Linear Search:\n";

    for (int i = 0; i < n; i++) {
        comparisons++;

        cout << "Comparison " << comparisons
             << ": Checking ID " << arr[i].id << endl;

        if (arr[i].id == searchID) {
            cout << "Record Found!\n";
            cout << "ID: " << arr[i].id << endl;
            cout << "Name: " << arr[i].name << endl;
            cout << "Document: " << arr[i].document << endl;
            cout << "Priority: " << arr[i].priority << endl;

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Record Not Found!\n";
    }

    cout << "Total Comparisons: " << comparisons << endl;
}

// Manual Bubble Sort
void bubbleSort(Record arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {

            if (arr[j].id > arr[j + 1].id) {
                Record temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// Display Array
void displayRecords(Record arr[], int n) {
    cout << "\nID\tName\tDocument\t\tPriority\n";

    for (int i = 0; i < n; i++) {
        cout << arr[i].id << "\t"
             << arr[i].name << "\t"
             << arr[i].document << "\t"
             << arr[i].priority << endl;
    }
}

// Binary Search
void binarySearch(Record arr[], int n, int searchID) {
    int low = 0;
    int high = n - 1;
    int comparisons = 0;
    bool found = false;

    cout << "\nSearching ID " << searchID
         << " using Binary Search:\n";

    while (low <= high) {
        int mid = (low + high) / 2;
        comparisons++;

        cout << "\nComparison " << comparisons << endl;
        cout << "Low = " << low << endl;
        cout << "Mid = " << mid << endl;
        cout << "High = " << high << endl;
        cout << "Middle ID = " << arr[mid].id << endl;

        if (arr[mid].id == searchID) {
            cout << "Record Found!\n";
            cout << "ID: " << arr[mid].id << endl;
            cout << "Name: " << arr[mid].name << endl;
            cout << "Document: " << arr[mid].document << endl;
            cout << "Priority: " << arr[mid].priority << endl;

            found = true;
            break;
        }
        else if (searchID < arr[mid].id) {
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }

    if (!found) {
        cout << "\nRecord Not Found!\n";
    }

    cout << "Total Comparisons: " << comparisons << endl;
}

int main() {

    time_t now = time(0);

    cout << "====================================\n";
    cout << "DSA ASSIGNMENT 3 - PART 4\n";
    cout << "University Laboratory Printer Queue\n";
    cout << "Student Name: Mantasha\n";
    cout << "Roll Number: [Your Full Roll Number]\n";
    cout << "Date and Time: " << ctime(&now);
    cout << "====================================\n";

    const int N = 10;

    Record records[N] = {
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

    int existingID = 6203;
    int missingID = 6200;

    cout << "\n--- Original Records ---\n";
    displayRecords(records, N);

    // Linear Search
    cout << "\n========== LINEAR SEARCH ==========\n";

    linearSearch(records, N, existingID);
    linearSearch(records, N, missingID);

    // Sorting
    cout << "\n========== SORTING ARRAY ==========\n";

    bubbleSort(records, N);

    cout << "\nRecords Sorted in Ascending Order:\n";
    displayRecords(records, N);

    // Binary Search
    cout << "\n========== BINARY SEARCH ==========\n";

    binarySearch(records, N, existingID);
    binarySearch(records, N, missingID);

    cout << "\nProgram Completed Successfully.\n";

    return 0;
}
