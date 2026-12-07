#include <iostream>
#include <string>
using namespace std;

class Student{
private:
    string name;
    int marks;

public:
    Student(string studentName){
        name = studentName;
        marks = 0;
    }

    void setMarks(int newMarks){
        if (newMarks >= 0 && newMarks <= 100) {
            marks = newMarks;
        }
		else{
            cout << "Invalid marks!" << endl;
        }
    }

    char getGrade(){
        if (marks >= 80) return 'A';
        if (marks >= 60) return 'B';
        if (marks >= 40) return 'C';
        return 'F';
    }

    string getName(){
        return name;
    }

    int getMarks(){
        return marks;
    }
};

int main(){
    Student student("Sara");
    student.setMarks(85);
    student.setMarks(120);
    cout << "Name: " << student.getName() << endl;
    cout << "Marks: " << student.getMarks() << endl;
    cout << "Grade: " << student.getGrade() << endl;
    return 0;
}
