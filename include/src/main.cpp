#include <iostream>
#include <vector>
#include <string>
#include "../student.H"

using namespace std;

bool isDuplicateID(const vector<Student>& students, int id) {
    for (const auto& student : students) {
        if (student.id == id) {
            return true;
        }
    }
    return false;
}

void registerStudent(vector<Student>& students) {
    Student newStudent;
    cout << "Enter Student ID: ";
    cin >> newStudent.id;

    if (isDuplicateID(students, newStudent.id)) {
        cout << "Error: Student ID " << newStudent.id << " already exists!\n";
        return;
    }

    cin.ignore();
    cout << "Enter Student Name: ";
    getline(cin, newStudent.name);

    students.push_back(newStudent);
    cout << "Student registered successfully!\n";
}

int main() {
    vector<Student> students;
    int choice;

    do {
        cout << "\n--- Student Attendance Management System ---\n";
        cout << "1. Register Student\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            registerStudent(students);
        }
    } while (choice != 0);

    return 0;
}
