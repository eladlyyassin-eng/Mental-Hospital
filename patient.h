#ifndef PATIENT_H
#define PATIENT_H

#include "Person.h"

class Patient : public Person {
private:
    int patientID;
    string condition;

public:
    void setPatient(int id, string cond) {
        patientID = id;
        condition = cond;
    }

    void displayPatient() {
        display();
        cout << "Patient ID: " << patientID << endl;
        cout << "Condition: " << condition << endl;
    }
};

#endif
