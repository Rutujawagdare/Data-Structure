#include <iostream>
using namespace std;

// Structure for a node in doubly linked list
struct Node {
    int data;
    Node* prev;
    Node* next;
};

// Global head and tail pointers
Node* head = NULL;
Node* tail = NULL;

// Function to create doubly linked list
void createList(int n) {
    Node* newNode;
    int data;

    for (int i = 0; i < n; i++) {
        cout << "Enter data for node " << i + 1 << ": ";
        cin >> data;

        newNode = new Node();
        newNode->data = data;
        newNode->prev = NULL;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }
    cout << "List created successfully!\n";
}

// Function to display list
void displayList() {
    if (head == NULL) {
        cout << "List is empty.\n";
        return;
    }

    Node* temp = head;
    cout << "Doubly Linked List: ";
    while (temp != NULL) {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

// Function to count number of nodes
void countNodes() {
    int count = 0;
    Node* temp = head;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    cout << "Total number of nodes: " << count << endl;
}

// Function to reverse the list
void reverseList() {
    if (head == NULL) {
        cout << "List is empty.\n";
        return;
    }

    Node* current = head;
    Node* temp = NULL;

    // Swap next and prev for all nodes
    while (current != NULL) {
        temp = current->prev;
        current->prev = current->next;
        current->next = temp;
        current = current->prev;
    }

    // Fix head pointer
    if (temp != NULL)
        head = temp->prev;

    cout << "List reversed successfully!\n";
}

// Main menu
int main() {
    int choice, n;

    do {
        cout << "\n--- Doubly Linked List Menu ---\n";
        cout << "1. Create List\n";
        cout << "2. Display List\n";
        cout << "3. Count Nodes\n";
        cout << "4. Reverse List\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "How many nodes you want to create? ";
            cin >> n;
            createList(n);
            break;
        case 2:
            displayList();
            break;
        case 3:
            countNodes();
            break;
        case 4:
            reverseList();
            break;
        case 5:
            cout << "Exiting program.\n";
            break;
        default:
            cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 5);

    return 0;
}

