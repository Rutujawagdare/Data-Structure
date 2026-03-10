#include <iostream>
using namespace std;

// Structure for a node
struct Node {
    int data;
    Node* next;
};

// Head pointer
Node* head = NULL;

// Function to create list
void createList(int n) {
    Node* newNode;
    Node* temp;
    int data;

    for (int i = 0; i < n; i++) {
        cout << "Enter data for node " << i + 1 << ": ";
        cin >> data;

        newNode = new Node();
        newNode->data = data;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
        } else {
            temp = head;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newNode;
        }
    }
}

// Function to display list
void displayList() {
    if (head == NULL) {
        cout << "List is empty.\n";
        return;
    }

    Node* temp = head;
    cout << "Linked List: ";
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

// Function to count nodes
void countNodes() {
    int count = 0;
    Node* temp = head;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    cout << "Total number of nodes: " << count << endl;
}

// Function to update data
void updateData(int oldData, int newData) {
    Node* temp = head;
    bool found = false;

    while (temp != NULL) {
        if (temp->data == oldData) {
            temp->data = newData;
            found = true;
            break;
        }
        temp = temp->next;
    }

    if (found)
        cout << "Data updated successfully!\n";
    else
        cout << "Node with data " << oldData << " not found.\n";
}

// Main function
int main() {
    int choice, n, oldData, newData;

    do {
        cout << "\n--- Singly Linked List Menu ---\n";
        cout << "1. Create List\n";
        cout << "2. Display List\n";
        cout << "3. Count Nodes\n";
        cout << "4. Update Data\n";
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
            cout << "Enter old data to update: ";
            cin >> oldData;
            cout << "Enter new data: ";
            cin >> newData;
            updateData(oldData, newData);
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

