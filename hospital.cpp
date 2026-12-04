#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Doctor {
public:
    string name;
    string department;

    Doctor(string doctorName, string doctorDept) {
        name = doctorName;
        department = doctorDept;
    }
};

class Patient {
public:
    string name;
    int age;
    string doctorName;
    string department;

    Patient(string patientName, int patientAge) {
        name = patientName;
        age = patientAge;
        doctorName = "Unassigned";
        department = "General";
    }
};

class Hospital {
private:
    vector<Patient> patients;
    vector<Doctor> doctors;

public:
    void addPatient(string name, int age) {
        Patient p(name, age);
        patients.push_back(p);
        cout << "Patient \"" << name << "\" added." << endl;
    }

    void removePatient(string name) {
        for (int i = 0; i < patients.size(); i++) {
            if (patients[i].name == name) {
                patients.erase(patients.begin() + i);
                cout << "Patient \"" << name << "\" removed." << endl;
                return;
            }
        }
        cout << "Patient not found." << endl;
    }

    void assignDoctor(string patientName, string docName, string dept) {
        for (int i = 0; i < patients.size(); i++) {
            if (patients[i].name == patientName) {
                patients[i].doctorName = docName;
                patients[i].department = dept;

                Doctor d(docName, dept);
                doctors.push_back(d);

                cout << patientName << " assigned to " << docName << "." << endl;
                return;
            }
        }
        cout << "Patient not found." << endl;
    }

    void searchPatient(string name) {
        bool found = false;
        for (int i = 0; i < patients.size(); i++) {
            if (patients[i].name == name || patients[i].doctorName == name) {
                cout << "Patient: " << patients[i].name
                     << " | Age: " << patients[i].age
                     << " | Doctor: " << patients[i].doctorName
                     << " | Department: " << patients[i].department << endl;
                found = true;
            }
        }
        if (!found) {
            cout << "No matching patients found." << endl;
        }
    }

    void displayAllPatients() {
        if (patients.empty()) {
            cout << "No patient records available." << endl;
            return;
        }

        for (int i = 0; i < patients.size(); i++) {
            cout << "Patient: " << patients[i].name
                 << " | Age: " << patients[i].age
                 << " | Doctor: " << patients[i].doctorName
                 << " | Department: " << patients[i].department << endl;
        }
    }
};

int main() {
    Hospital hospital;
    int choice = 0;

    cout << "=== Hospital System ===" << endl;
    cout << "1. Add Patient" << endl;
    cout << "2. Remove Patient" << endl;
    cout << "3. Assign Doctor" << endl;
    cout << "4. Search Patient" << endl;
    cout << "5. Display All Patients" << endl;
    cout << "6. Exit" << endl;

    while (choice != 6) {
        cout << "\nChoose an option: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            string name;
            int age;
            cout << "Enter patient name: ";
            getline(cin, name);
            cout << "Enter age: ";
            cin >> age;
            cin.ignore();
            hospital.addPatient(name, age);
        }
        else if (choice == 2) {
            string name;
            cout << "Enter patient name to remove: ";
            getline(cin, name);
            hospital.removePatient(name);
        }
        else if (choice == 3) {
            string patientName, docName, dept;
            cout << "Enter patient name: ";
            getline(cin, patientName);
            cout << "Enter doctor name: ";
            getline(cin, docName);
            cout << "Enter department: ";
            getline(cin, dept);
            hospital.assignDoctor(patientName, docName, dept);
        }
        else if (choice == 4) {
            string query;
            cout << "Enter patient name or doctor name to search: ";
            getline(cin, query);
            hospital.searchPatient(query);
        }
        else if (choice == 5) {
            hospital.displayAllPatients();
        }
        else if (choice == 6) {
            cout << "Goodbye!" << endl;
        }
        else {
            cout << "Invalid option. Please try again." << endl;
        }
    }

    return 0;
}
