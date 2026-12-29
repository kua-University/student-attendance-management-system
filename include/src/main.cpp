
#include <iostream>
#include <vector>
#include <string>
#include "../student.h"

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
        cout << "Error: Student ID already exists!\n";
        return;
    }

    cin.ignore();
    cout << "Enter Student Name: ";
    getline(cin, newStudent.name);

    students.push_back(newStudent);
    cout << "Student registered successfully!\n";
}

void displayStudents(const vector<Student>& students) {
    if (students.empty()) {
        cout << "No students registered yet.\n";
        return;
    }

    cout << "\n--- Registered Students ---\n";

    for (const auto& student : students) {
        cout << "ID: " << student.id
             << " | Name: " << student.name << "\n";
    }
}

bool isDuplicateAttendance(
    const vector<Attendance>& records,
    int studentID,
    const string& date
) {
    for (const auto& record : records) {
        if (record.studentID == studentID && record.date == date) {
            return true;
        }
    }
    return false;
}

void recordAttendance(
    const vector<Student>& students,
    vector<Attendance>& records
) {
    int id;
    string date;
    string status;
    
    cout << "Enter Student ID: ";
    cin >> id;

    bool studentExists = false;

    for (const auto& student : students) {
        if (student.id == id) {
            studentExists = true;
            break;
        }
    }

    if (!studentExists) {
        cout << "Student not found!\n";
        return;
    }

    cout << "Enter date (YYYY-MM-DD): ";
    cin >> date;

    if (isDuplicateAttendance(records, id, date)) {
        cout << "Attendance already recorded for this student on this date!\n";
        return;
    }

    int choice;
    cout << "1. Present\n";
    cout << "2. Absent\n";
    cout << "Choose attendance status: ";
    cin >> choice;

    if (choice == 1) {
        status = "Present";
    } else if (choice == 2) {
        status = "Absent";
    } else {
        cout << "Invalid attendance choice!\n";
        return;
    }

    records.push_back({id, date, status});
    cout << "Attendance recorded successfully!\n";
}

void displayAttendance(const vector<Attendance>& records) {
    if (records.empty()) {
        cout << "No attendance records available.\n";
        return;
    }

    cout << "\n--- Attendance Records ---\n";

    for (const auto& record : records) {
        cout << "Student ID: " << record.studentID
             << " | Date: " << record.date
             << " | Status: " << record.status << "\n";
    }
}

int main() {
    vector<Student> students;
    vector<Attendance> records;

    int choice;

    do {
        cout << "\n--- Student Attendance Management System ---\n";
        cout << "1. Register Student\n";
        cout << "2. Display Registered Students\n";
        cout << "3. Record Attendance\n";
        cout << "4. Display Attendance Records\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";

        cin >> choice;

        switch (choice) {
            case 1:
                registerStudent(students);
                break;

            case 2:
                displayStudents(students);
                break;

            case 3:
                recordAttendance(students, records);
                break;

            case 4:
                displayAttendance(records);
                break;

            case 0:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}

