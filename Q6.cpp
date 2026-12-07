#include <iostream>
#include <string>
using namespace std;

class Person{
protected:
    string name;
    int age;

public:
    Person(string personName, int personAge){
        name = personName;
        age = personAge;
    }

    void showPerson(){
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

class Teacher : public Person{
private:
    string subject;
    int salary;

public:
    Teacher(string teacherName, int teacherAge, string teacherSubject, int teacherSalary)
        : Person(teacherName, teacherAge){
        subject = teacherSubject;
        salary = teacherSalary;
    }

    void showTeacher(){
        cout << "Subject: " << subject << ", Salary: Rs. " << salary << endl;
    }

    void giveRaise(int percent){
        salary += salary * percent / 100;
    }
};

int main(){
    Teacher teacher("Mr. Imran", 35, "Maths", 60000);
    teacher.showPerson();
    teacher.showTeacher();
    teacher.giveRaise(10);
    teacher.showTeacher();
    return 0;
}
