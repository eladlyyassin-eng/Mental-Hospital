
#include <iostream>
#include <vector>

#include "Patient.h"
#include "Doctor.h"
#include "Session.h"

using namespace std;

int main() {
    vector<Patient> patients;
    vector<Doctor> doctors;
    vector<Session> sessions;

    int choice;

    do {
        cout << "\n=== Mental Hospital System ===\n";
        cout << "1. Add Patient\n";
        cout << "2. Show Patients\n";
        cout << "3. Add Doctor\n";
        cout << "4. Show Doctors\n";
        cout << "5. Add Session\n";
        cout << "6. Show Sessions\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        // ================= Add Patient =================
        if (choice == 1) {
            Patient p;
            string name, condition;
            int age, id;

            cin.ignore();
            cout << "Enter Name: ";
            getline(cin, name);

            cout << "Enter Age: ";
            cin >> age;

            cout << "Enter Patient ID: ";
            cin >> id;

            cin.ignore();
            cout << "Enter Condition: ";
            getline(cin, condition);

            p.setData(name, age);
            p.setPatient(id, condition);

            patients.push_back(p);
        }

        // ================= Show Patients =================
        else if (choice == 2) {
            for (int i = 0; i < patients.size(); i++) {
                cout << "\n--- Patient " << i + 1 << " ---\n";
                patients[i].displayPatient();
            }
        }

        // ================= Add Doctor =================
        else if (choice == 3) {
            Doctor d;
            string name, spec;
            int age;

            cin.ignore();
            cout << "Enter Name: ";
            getline(cin, name);

            cout << "Enter Age: ";
            cin >> age;

            cin.ignore();
            cout << "Enter Specialization: ";
            getline(cin, spec);

            d.setData(name, age);
            d.setDoctor(spec);

            doctors.push_back(d);
        }

        // ================= Show Doctors =================
        else if (choice == 4) {
            for (int i = 0; i < doctors.size(); i++) {
                cout << "\n--- Doctor " << i + 1 << " ---\n";
                doctors[i].displayDoctor();
            }
        }

        // ================= Add Session =================
        else if (choice == 5) {
            Session s;
            int id;
            string date, notes;

            cout << "Enter Session ID: ";
            cin >> id;

            cin.ignore();
            cout << "Enter Date: ";
            getline(cin, date);

            cout << "Enter Notes: ";
            getline(cin, notes);

            s.setSession(id, date, notes);
            sessions.push_back(s);
        }

        // ================= Show Sessions =================
        else if (choice == 6) {
            for (int i = 0; i < sessions.size(); i++) {
                cout << "\n--- Session " << i + 1 << " ---\n";
                sessions[i].displaySession();
            }
        }

    } while (choice != 0);

    return 0;
}
