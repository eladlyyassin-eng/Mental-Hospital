#ifndef SESSION_H
#define SESSION_H

#include <iostream>
using namespace std;

class Session {
private:
    int sessionID;
    string date;
    string notes;

public:
    void setSession(int id, string d, string n) {
        sessionID = id;
        date = d;
        notes = n;
    }

    void displaySession() {
        cout << "Session ID: " << sessionID << endl;
        cout << "Date: " << date << endl;
        cout << "Notes: " << notes << endl;
    }
};

#endif
