#include <iostream>
#include <bits/stdc++.h>

using namespace std;

class Student {
public:
    string name;
    int id;
    vector<pair<string, double>> subjects;

    Student(string studentName, int studentId) {
        name = studentName;
        id = studentId;
    }

    void addSubjectGrade(string subjectName, double grade) {
        pair<string, double> x;
        x.first = subjectName;
        x.second = grade;
        subjects.push_back(x);
    }

    double getAverage() {
        if (subjects.empty()) {
            return 0.0;
        }

        double sum = 0.0;
        for (int i = 0; i < subjects.size(); i++) {
            sum += subjects[i].second;
        }
        return (sum / subjects.size());
    }

    char getLetterGrade() {
        double avg = getAverage();
        if (avg >= 90.0) {
            return 'A';
        }
        else if (avg >= 80.0) {
            return 'B';
        }
        else if (avg >= 70.0) {
            return 'C';
        }
        else if (avg >= 60.0) {
            return 'D';
        }
        else {
            return 'F';
        }
    }

    void printReport() {
        cout << "\n--- Student Report ---" << endl;
        cout << "ID: " << id << " | Name: " << name << endl;

        if (subjects.empty()) {
            cout << "No subjects recorded." << endl;
            return;
        }

        for (int i = 0; i < subjects.size(); i++) {
            cout << "  " << subjects[i].first << ": " << subjects[i].second << endl;
        }

        cout << "Average: " << getAverage() << " | Letter Grade: " << getLetterGrade() << endl;
    }
};

class GradeBook {
private:
    vector<Student> students;

    int findStudentIndexById(int id) {
        for (int i = 0; i < students.size(); i++) {
            if (students[i].id == id) {
                return i;
            }
        }
        return -1;
    }

public:
    void addStudent(string name, int id) {
        if (findStudentIndexById(id) != -1) {
            cout << "A student with ID " << id << " already exists." << endl;
            return;
        }

        Student newStudent(name, id);
        students.push_back(newStudent);
        cout << "Student \"" << name << "\" added." << endl;
    }

    void addGradeToStudent(int id, string subject, double grade) {
        int idx = findStudentIndexById(id);
        if (idx == -1) {
            cout << "Student not found." << endl;
            return;
        }

        if (grade < 0.0 || grade > 100.0) {
            cout << "Grade must be between 0 and 100." << endl;#include <iostream>
#include <bits/stdc++.h>

using namespace std;

class Student {
public:
    string name;
    int id;
    vector<pair<string, double>> subjects;

    Student(string studentName, int studentId) {
        name = studentName;
        id = studentId;
    }

    void addSubject(string subjectName, double grade) {
        pair<string, double> x;
        x.first = subjectName;
        x.second = grade;
        subjects.push_back(x);
    }

    double calcAvg() {
        if (subjects.empty()) {
            return 0.0;
        }

        double sum = 0.0;
        for (int i = 0; i < subjects.size(); i++) {
            sum += subjects[i].second;
        }
        return (sum / subjects.size());
    }

    char getGradeLetter() {
        double avg = calcAvg();
        if (avg >= 90.0) {
            return 'A';
        }
        else if (avg >= 80.0) {
            return 'B';
        }
        else if (avg >= 70.0) {
            return 'C';
        }
        else if (avg >= 60.0) {
            return 'D';
        }
        else {
            return 'F';
        }
    }

    void showReport() {
        cout << "\n--- Student Report ---" << endl;
        cout << "ID: " << id << " | Name: " << name << endl;

        if (subjects.empty()) {
            cout << "No subjects recorded." << endl;
            return;
        }

        for (int i = 0; i < subjects.size(); i++) {
            cout << "  " << subjects[i].first << ": " << subjects[i].second << endl;
        }

        cout << "Average: " << calcAvg() << " | Letter Grade: " << getGradeLetter() << endl;
    }
};

class GradeBook {
private:
    vector<Student> students;

    int find_student(int id) {
        for (int i = 0; i < students.size(); i++) {
            if (students[i].id == id) {
                return i;
            }
        }
        return -1;
    }

public:
    void addStudent(string name, int id) {
        if (find_student(id) != -1) {
            cout << "A student with ID " << id << " already exists." << endl;
            return;
        }

        Student newStudent(name, id);
        students.push_back(newStudent);
        cout << "Student \"" << name << "\" added." << endl;
    }

    void recordGrade(int id, string subject, double grade) {
        int idx = find_student(id);
        if (idx == -1) {
            cout << "Student not found." << endl;
            return;
        }

        if (grade < 0.0 || grade > 100.0) {
            cout << "Grade must be between 0 and 100." << endl;
            return;
        }

        students[idx].addSubject(subject, grade);
        cout << "Recorded " << subject << " (" << grade << ") for " << students[idx].name << "." << endl;
    }

    void studentReport(int id) {
        int idx = find_student(id);
        if (idx == -1) {
            cout << "Student not found." << endl;
            return;
        }

        students[idx].showReport();
    }

    void classReport() {
        if (students.empty()) {
            cout << "No students in the class." << endl;
            return;
        }

        double classAverageSum = 0.0;
        int studentsWithGrades = 0;

        for (int i = 0; i < students.size(); i++) {
            students[i].showReport();
            if (!students[i].subjects.empty()) {
                classAverageSum += students[i].calcAvg();
                studentsWithGrades++;
            }
        }

        cout << "\n=== Class Summary ===" << endl;
        cout << "Total Students: " << students.size() << endl;
        if (studentsWithGrades > 0) {
            cout << "Class Average: " << (classAverageSum / studentsWithGrades) << endl;
        }
        else {
            cout << "Class Average: N/A (no grades recorded yet)" << endl;
        }
    }
};

int main() {
    GradeBook gradeBook;
    int choice = 0;

    cout << "=== Student Grades System ===" << endl;
    cout << "1. Add Student" << endl;
    cout << "2. Add Subject Grade" << endl;
    cout << "3. Display Student Report" << endl;
    cout << "4. Display Class Report" << endl;
    cout << "5. Exit" << endl;

    while (choice != 5) {
        cout << "\nChoose an option: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            string name;
            int id;
            cout << "Enter student ID: ";
            cin >> id;
            cin.ignore();
            cout << "Enter student name: ";
            getline(cin, name);
            gradeBook.addStudent(name, id);
        }
        else if (choice == 2) {
            int id;
            string subject;
            double grade;
            cout << "Enter student ID: ";
            cin >> id;
            cin.ignore();
            cout << "Enter subject name: ";
            getline(cin, subject);
            cout << "Enter grade (0-100): ";
            cin >> grade;
            cin.ignore();
            gradeBook.recordGrade(id, subject, grade);
        }
        else if (choice == 3) {
            int id;
            cout << "Enter student ID: ";
            cin >> id;
            cin.ignore();
            gradeBook.studentReport(id);
        }
        else if (choice == 4) {
            gradeBook.classReport();
        }
        else if (choice == 5) {
            cout << "Goodbye!" << endl;
        }
        else {
            cout << "Invalid option. Please try again." << endl;
        }
    }

    return 0;
}
