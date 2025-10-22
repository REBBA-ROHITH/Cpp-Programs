#include <iostream>
using namespace std;

class A {
public:
    void show() {
        cout << "Show() of Class A\n";
    }
};

class B : virtual public A {
public:
    void showB() {
        cout << "Show() of Class B\n";
    }
};

class C : virtual public A {
public:
    void showC() {
        cout << "Show() of Class C\n";
    }
};

class D : public B, public C {
    // inherits A, B, C
};

// Object as class member (StudentExam has a CppExam)
class CppExam {
public:
    void begin() {
        cout << "C++ Exam started\n";
    }
};

class StudentExam {
    CppExam exam;
public:
    void attend() {
        exam.begin();
        cout << "Student is writing the C++ exam\n";
        cout << "Exam is hard\n";
    }
};

// Class using 'this' pointer
class Box {
    int length;
public:
    Box(int length) {
        this->length = length;
    }
    void display() {
        cout << "Length: " << this->length << "\n";
    }
};

// Pointer to class
class Student {
public:
    void show() {
        cout << "Student details\n";
    }
};

int main() {
    D obj;
    obj.show();
    obj.showB();
    obj.showC();

    cout << "------------------\n";

    StudentExam se;
    se.attend();

    cout << "------------------\n";

    Box b(10);
    b.display();

    cout << "------------------\n";

    Student s;
    Student* ptr = &s;
    ptr->show();

    return 0;
}

