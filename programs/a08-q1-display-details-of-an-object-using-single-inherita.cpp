#include <iostream>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    void accept() {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter age: ";
        cin >> age;
    }
};

class Student : public Person {
    int roll;

public:
    void acceptStudent() {
        accept();

        cout << "Enter roll number: ";
        cin >> roll;
    }

    void display() {
        cout << "\nStudent Details\n";
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll Number: " << roll << endl;
    }
};

int main() {
    Student s;

    s.acceptStudent();
    s.display();

    return 0;
}
