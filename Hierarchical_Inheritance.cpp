#include <iostream>
using namespace std;

// Base class
class Person {
public:
    void showBasicInfo() {
        cout << "I am a person." << endl;
    }
};

// Derived class 1
class Student : public Person {
public:
    void showStudentInfo() {
        cout << "I am a student. I attend classes." << endl;
    }
};

// Derived class 2
class Employee : public Person {
public:
    void showEmployeeInfo() {
        cout << "I am an employee. I work in a company." << endl;
    }
};

int main() {
    // Student object
    Student s;
    cout << "--- Student Info ---" << endl;
    s.showBasicInfo();       // inherited from Person
    s.showStudentInfo();     // specific to Student

    cout << endl;

    // Employee object
    Employee e;
    cout << "--- Employee Info ---" << endl;
    e.showBasicInfo();       // inherited from Person
    e.showEmployeeInfo();    // specific to Employee

    return 0;
}

