#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

class Student {
public:
    int roll;
    string name;
    bool present;

    Student(int r, string n) {
        roll = r;
        name = n;
        present = false;
    }
};

class AttendanceSystem {
    vector<Student> students;

public:
    void addStudent() {
        int roll;
        string name;

        cout << "Enter Roll Number: ";
        cin >> roll;
        cin.ignore();

        cout << "Enter Student Name: ";
        getline(cin, name);

        students.push_back(Student(roll, name));
        cout << "Student added successfully!\n\n";
    }

    void markAttendance() {
        if (students.empty()) {
            cout << "⚠ No students found!\n\n";
            return;
        }

        cout << "\nMark Attendance (1 = Present, 0 = Absent)\n";
        for (auto &s : students) {
            cout << "Roll " << s.roll << " (" << s.name << "): ";
            cin >> s.present;
        }
        cout << "Attendance marked successfully!\n\n";
    }

    void viewAttendance() {
        if (students.empty()) {
            cout << "⚠ No records found!\n\n";
            return;
        }

        cout << left << setw(10) << "Roll"
             << setw(20) << "Name"
             << setw(10) << "Status" << endl;
        cout << "---------------------------------------\n";

        for (auto &s : students) {
            cout << left << setw(10) << s.roll
                 << setw(20) << s.name
                 << setw(10) << (s.present ? "Present" : "Absent") << endl;
        }
        cout << endl;
    }

    void searchStudent() {
        int roll;
        cout << "Enter Roll Number to search: ";
        cin >> roll;

        for (auto &s : students) {
            if (s.roll == roll) {
                cout << "\nStudent Found!\n";
                cout << "Roll: " << s.roll << endl;
                cout << "Name: " << s.name << endl;
                cout << "Status: " << (s.present ? "Present" : "Absent") << endl << endl;
                return;
            }
        }
        cout << " Student not found!\n\n";
    }
};

int main() {
    AttendanceSystem at;
    int choice;

    while (true) {
        cout << "===== Attendance Management System =====\n";
        cout << "1. Add Student\n";
        cout << "2. Mark Attendance\n";
        cout << "3. View Attendance\n";
        cout << "4. Search Student\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: at.addStudent(); break;
            case 2: at.markAttendance(); break;
            case 3: at.viewAttendance(); break;
            case 4: at.searchStudent(); break;
            case 5: cout << " Exiting... Thank you!\n"; return 0;
            default: cout << "⚠ Invalid choice! Try again.\n\n";
        }
    }
}
