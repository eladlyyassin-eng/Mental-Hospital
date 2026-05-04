
#ifndef DOCTOR_H
#define DOCTOR_H

#include "Person.h"

class Doctor : public Person {
private:
    string specialization;

public:
    void setDoctor(string spec) {
        specialization = spec;
    }

    void displayDoctor() {
        display();
        cout << "Specialization: " << specialization << endl;
    }
};

#endif
