#include <iostream>
#include <string>
using namespace std;

class Student{
private:
    string name;
    int rollNo;

public:
    Student(string studentName, int studentRoll){
        name = studentName;
        rollNo = studentRoll;
    }

    string getName(){
        return name;
    }

    int getRollNo(){
        return rollNo;
    }
};

class HostelStudent : public Student{
private:
    int roomNo;
    int rentPerMonth;

public:
    HostelStudent(string studentName, int studentRoll, int room, int rent)
        : Student(studentName, studentRoll){
        roomNo = room;
        rentPerMonth = rent;
    }

    void setRoom(int newRoom){
        if (newRoom >= 1 && newRoom <= 50){
            roomNo = newRoom;
        } else {
            cout << "Invalid room!" << endl;
        }
    }

    int totalRent(int months){
        return rentPerMonth * months;
    }

    int getRoomNo(){
        return roomNo;
    }
};

int main(){
    HostelStudent hostelStudent("Maryam", 1042, 12, 8000);
    hostelStudent.setRoom(60);
    hostelStudent.setRoom(15);
    cout << "Name: " << hostelStudent.getName() << endl;
    cout << "Room number: " << hostelStudent.getRoomNo() << endl;
    cout << "Total rent: Rs. " << hostelStudent.totalRent(6) << endl;
    return 0;
}
