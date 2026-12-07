#include <iostream>
#include <string>
using namespace std;

class Patient{
protected:
    string name;
    int age;

public:
    Patient(string patientName, int patientAge){
        name = patientName;
        age = patientAge;
    }

    void showPatient(){
        cout << "Patient: " << name << ", Age: " << age << endl;
    }
};

class InPatient : public Patient{
private:
    int roomNo;
    int daysAdmitted;

public:
    InPatient(string patientName, int patientAge, int room, int days)
        : Patient(patientName, patientAge){
        roomNo = room;
        daysAdmitted = days;
    }

    int calculateBill(){
        return daysAdmitted * 5000;
    }

    void showBill(){
        cout << "Bill for " << name << ": Rs. " << calculateBill() << endl;
    }
};

int main() {
    InPatient patient("Zainab", 28, 12, 3);
    patient.showPatient();
    patient.showBill();
    return 0;
}
