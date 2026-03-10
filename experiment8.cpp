#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Employee {
    int id;
    string name;
    string dept;
    string address;
};

void addEmployee();
void displayEmployee();
void deleteEmployee();

int main() {
    int choice;
    while (true) {
        cout << "\n=== Employee Information System ===\n";
        cout << "1. Add Employee\n";
        cout << "2. Display All Employees\n";
        cout << "3. Delete Employee\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addEmployee(); break;
            case 2: displayEmployee(); break;
            case 3: deleteEmployee(); break;
            case 4: cout << "Exiting...\n"; return 0;
            default: cout << "Invalid choice!\n";
        }
    }
}

void addEmployee() {
    ofstream file("employees.txt", ios::app);
    Employee e;
    cout << "Enter ID: "; cin >> e.id;
    cin.ignore();
    cout << "Enter Name: "; getline(cin, e.name);
    cout << "Enter Department: "; getline(cin, e.dept);
    cout << "Enter Address: "; getline(cin, e.address);

    file << e.id << " " << e.name << " " << e.dept << " " << e.address << endl;
    file.close();
    cout << "Employee added successfully!\n";
}

void displayEmployee() {
    ifstream file("employees.txt");
    if (!file) {
        cout << "No employee records found.\n";
        return;
    }
    Employee e;
    cout << "\n--- All Employee Records ---\n";
    while (file >> e.id >> e.name >> e.dept >> e.address) {
        cout << "ID: " << e.id << ", Name: " << e.name
             << ", Dept: " << e.dept << ", Address: " << e.address << endl;
    }
    file.close();
}

void deleteEmployee() {
    int id;
    cout << "Enter ID to delete: ";
    cin >> id;

    ifstream fin("employees.txt");
    ofstream fout("temp.txt");
    Employee e;
    bool found = false;

    while (fin >> e.id >> e.name >> e.dept >> e.address) {
        if (e.id != id)
            fout << e.id << " " << e.name << " " << e.dept << " " << e.address << endl;
        else
            found = true;
    }

    fin.close();
    fout.close();
    remove("employees.txt");
    rename("temp.txt", "employees.txt");

    if (found)
        cout << "Employee deleted successfully.\n";
    else
        cout << "Employee not found.\n";
}

