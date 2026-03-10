#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Student {
    int id;
    char name[30];
    int age;
    float marks;
};

const char* FILENAME = "students.dat";

// Function declarations
void addStudent();
void displayStudent(int id);
void updateStudent(int id);
void deleteStudent(int id);
void listAll();

int main() {
    int choice, id;
    while (true) {
        cout << "\n=== Student Information System ===\n";
        cout << "1. Add Student\n";
        cout << "2. Display Student by ID\n";
        cout << "3. Update Student\n";
        cout << "4. Delete Student\n";
        cout << "5. List All Students\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            addStudent();
            break;
        case 2:
            cout << "Enter ID: ";
            cin >> id;
            displayStudent(id);
            break;
        case 3:
            cout << "Enter ID to update: ";
            cin >> id;
            updateStudent(id);
            break;
        case 4:
            cout << "Enter ID to delete: ";
            cin >> id;
            deleteStudent(id);
            break;
        case 5:
            listAll();
            break;
        case 6:
            cout << "Exiting... Bye!\n";
            return 0;
        default:
            cout << "Invalid choice.\n";
        }
    }
    return 0;
}

void addStudent() {
    ofstream file(FILENAME, ios::binary | ios::app);
    Student s;
    cout << "Enter ID: ";
    cin >> s.id;
    cout << "Enter Name: ";
    cin.ignore();
    cin.getline(s.name, 30);
    cout << "Enter Age: ";
    cin >> s.age;
    cout << "Enter Marks: ";
    cin >> s.marks;

    file.write(reinterpret_cast<char*>(&s), sizeof(Student));
    file.close();
    cout << "Student added successfully!\n";
}

void displayStudent(int id) {
    ifstream file(FILENAME, ios::binary);
    Student s;
    bool found = false;

    while (file.read(reinterpret_cast<char*>(&s), sizeof(Student))) {
        if (s.id == id) {
            cout << "\nID: " << s.id
                 << "\nName: " << s.name
                 << "\nAge: " << s.age
                 << "\nMarks: " << s.marks << "\n";
            found = true;
            break;
        }
    }
    file.close();
    if (!found) cout << "Student not found.\n";
}

void updateStudent(int id) {
    fstream file(FILENAME, ios::binary | ios::in | ios::out);
    Student s;
    bool found = false;

    while (file.read(reinterpret_cast<char*>(&s), sizeof(Student))) {
        if (s.id == id) {
            cout << "Enter new name: ";
            cin.ignore();
            cin.getline(s.name, 30);
            cout << "Enter new age: ";
            cin >> s.age;
            cout << "Enter new marks: ";
            cin >> s.marks;

            file.seekp(-static_cast<int>(sizeof(Student)), ios::cur);
            file.write(reinterpret_cast<char*>(&s), sizeof(Student));
            cout << "Record updated successfully!\n";
            found = true;
            break;
        }
    }
    file.close();
    if (!found) cout << "Student not found.\n";
}

void deleteStudent(int id) {
    ifstream fin(FILENAME, ios::binary);
    ofstream fout("temp.dat", ios::binary);
    Student s;
    bool found = false;

    while (fin.read(reinterpret_cast<char*>(&s), sizeof(Student))) {
        if (s.id != id) {
            fout.write(reinterpret_cast<char*>(&s), sizeof(Student));
        } else {
            found = true;
        }
    }
    fin.close();
    fout.close();

    remove(FILENAME);
    rename("temp.dat", FILENAME);

    if (found)
        cout << "Record deleted successfully.\n";
    else
        cout << "Student not found.\n";
}

void listAll() {
    ifstream file(FILENAME, ios::binary);
    Student s;
    cout << "\n--- All Students ---\n";
    while (file.read(reinterpret_cast<char*>(&s), sizeof(Student))) {
        cout << "ID: " << s.id
             << ", Name: " << s.name
             << ", Age: " << s.age
             << ", Marks: " << s.marks << endl;
    }
    file.close();
}

