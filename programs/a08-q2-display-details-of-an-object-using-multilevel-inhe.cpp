#include <iostream>
using namespace std;

class Person {
protected:
    string name;

public:
    void getName() {
        cout << "Enter name: ";
        cin >> name;
    }
};

class Student : public Person {
protected:
    int roll;

public:
    void getRoll() {
        cout << "Enter roll number: ";
        cin >> roll;
    }
};

class Result : public Student {
    float marks;

public:
    void getMarks() {
        cout << "Enter marks: ";
        cin >> marks;
    }

    void display() {
        cout << "\nStudent Details\n";
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << roll << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Result r;

    r.getName();
    r.getRoll();
    r.getMarks();
    r.display();

    return 0;
}
