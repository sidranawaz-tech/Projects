
#include <iostream>
#include <string>
using namespace std;

struct Student {
    int rollNo;
    string name;
    float marks;
};

Student students[100];
int total = 0;

// Add student
void addStudent() {
    if (total == 100) {
        cout << "Student storage is full." << endl;
        return;
    }

    int rollNo;

    cout << "Enter Roll Number: ";
    cin >> rollNo;

    // Check duplicate roll number
    for (int i = 0; i < total; i++) {
        if (students[i].rollNo == rollNo) {
            cout << "Roll number already exists." << endl;
            return;
        }
    }

    students[total].rollNo = rollNo;

    cout << "Enter Student Name: ";
    getline(cin >> ws, students[total].name);

    cout << "Enter Marks: ";
    cin >> students[total].marks;

    total++;

    cout << "Student added successfully." << endl;
}

// Display all students
void displayStudents() {
    if (total == 0) {
        cout << "No student records found." << endl;
        return;
    }

    for (int i = 0; i < total; i++) {
        cout << "\nRoll Number: " << students[i].rollNo;
        cout << "\nName: " << students[i].name;
        cout << "\nMarks: " << students[i].marks;
        cout << "\n------------------------" << endl;
    }
}

// Search student
void searchStudent() {
    int rollNo;

    cout << "Enter Roll Number to Search: ";
    cin >> rollNo;

    for (int i = 0; i < total; i++) {
        if (students[i].rollNo == rollNo) {
            cout << "Student Found!" << endl;
            cout << "Roll Number: " << students[i].rollNo << endl;
            cout << "Name: " << students[i].name << endl;
            cout << "Marks: " << students[i].marks << endl;
            return;
        }
    }

    cout << "Student not found." << endl;
}

// Update student
void updateStudent() {
    int rollNo;

    cout << "Enter Roll Number to Update: ";
    cin >> rollNo;

    for (int i = 0; i < total; i++) {
        if (students[i].rollNo == rollNo) {

            cout << "Enter New Name: ";
            getline(cin >> ws, students[i].name);

            cout << "Enter New Marks: ";
            cin >> students[i].marks;

            cout << "Record updated successfully." << endl;
            return;
        }
    }

    cout << "Student not found." << endl;
}

// Delete student
void deleteStudent() {
    int rollNo;

    cout << "Enter Roll Number to Delete: ";
    cin >> rollNo;

    for (int i = 0; i < total; i++) {
        if (students[i].rollNo == rollNo) {

            // Shift remaining records
            for (int j = i; j < total - 1; j++) {
                students[j] = students[j + 1];
            }

            total--;

            cout << "Student deleted successfully." << endl;
            return;
        }
    }

    cout << "Student not found." << endl;
}

// Main function
int main() {
    int choice;

    do {
        cout << "\n===== Student Management System =====" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. Display Students" << endl;
        cout << "3. Search Student" << endl;
        cout << "4. Update Student" << endl;
        cout << "5. Delete Student" << endl;
        cout << "6. Exit" << endl;

        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                updateStudent();
                break;

            case 5:
                deleteStudent();
                break;

            case 6:
                cout << "Program terminated." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 6);

    return 0;
}

