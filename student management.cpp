#include <iostream>
#include <string>
#include <vector>
using namespace std;


class Student {
private:
    int id;
    string name;
    vector<string> courses;

public:
    Student() {
        id = 0;
        name = "Unnamed";
    }

    Student(int studentId, string studentName) {
        id = studentId;
        name = studentName;
    }

    void setId(int studentId) {
        id = studentId;
    }

    void setName(string studentName) {
        name = studentName;
    }

    int getId() {
        return id;
    }

    string getName() {
        return name;
    }

    void addCourse(string courseName) {
        courses.push_back(courseName);
    }

    bool removeCourse(string courseName) {
        for (int i = 0; i < (int)courses.size(); i++) {
            if (courses[i] == courseName) {
                courses.erase(courses.begin() + i);
                return true;
            }
        }
        return false;
    }

    void display() {
        cout << "ID: " << id << " | Name: " << name << "\n";
        cout << "Courses: ";
        if (courses.empty()) {
            cout << "None\n";
        } else {
            for (int i = 0; i < courses.size(); i++) {
                cout << courses[i];
                if (i + 1 < courses.size()) {
                    cout << ", ";
                }
            }
            cout << "\n";
        }
    }
};

int isthere(int id, vector<Student> x){

    for (int i=0; i< x.size(); i++){
        if(id == x[i].getId())
            return i;
        }
    return -1;
    }



int main()
{

vector<Student> students;
    char choice = '0';

    while (true) {
        cout << "\n=== Student Management System ===\n";
        cout << "1. Add Student\n";
        cout << "2. Delete Student\n";
        cout << "3. Add Course to Student\n";
        cout << "4. Delete Course from Student\n";
        cout << "5. Display All Students\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case '1':
                {cout << "Enter the student name: ";
                string name;
                cin.ignore();
                getline(cin,name);
                cout << "Enter the student ID: ";
                int id;
                cin >> id;

                Student newStudent(id,name);
                students.push_back(newStudent);
                cout << "New student created. \nName: " << name << "\nID: " << id << endl;
                break;}
            case '2':{
                cout << "Enter student ID: ";
                int id; cin >> id;
                int ind = isthere(id,students);
                if( ind == -1){
                    cout << "There is no student with this ID.\n";
                }else {
                   students.erase(students.begin()+ind);
                }
                break;

            }
            case '3':{
                cout << "Enter the student ID: ";
                int id; cin>> id;
                int ind = isthere(id,students);
                if( ind == -1){
                    cout << "There is no student with this ID.\n";
                }else {
                    cout << "Enter the course name: ";
                    string course; cin >> course;
                    students[ind].addCourse(course);
                    cout << "Course added successfully\n";
                }
                break;
                }
            case '4':{
                cout << "Enter the student id: ";
                int id; cin>> id;
                int ind = isthere(id,students);
                if( ind == -1){
                    cout << "There is no student with this id.\n";
                }else {
                    cout << "Enter the course name: ";
                    string course; cin >> course;
                    if(students[ind].removeCourse(course)){
                        cout << "Course deleted successfully.\n";

                    }else {
                        cout << "Course was not found!\n";
                    }

                } break;
            }
            case '5':{

                for (int i=0; i<students.size(); i++)
                {   students[i].display();
                }
                break;
            }
            case '6':
                cout << "Good bye!";
                return 0;
            default :
                    cout << "Invalid choice";
                    break;




        }




    }



}
