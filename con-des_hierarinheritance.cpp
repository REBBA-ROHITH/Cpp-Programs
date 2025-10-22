
#include<iostream>
using namespace std;

// Base class A
class A {
public:
    // Constructor of class A
    A() {
        cout << "class A constructor is invoked" << endl;
    }

    // Destructor of class A
    ~A() {
        cout << "class A destructor is invoked" << endl;
    }
};

// Derived class B inherits from A
class B : public A {
public:
    // Constructor of class B
    B() {
        cout << "class B constructor is invoked" << endl;
    }

    // Destructor of class B
    ~B() {
        cout << "class B destructor is invoked" << endl;
    }
};

// Derived class C inherits from A
class C : public A {
public:
    // Constructor of class C
    C() {
        cout << "class C constructor is invoked" << endl;
    }

    // Destructor of class C
    ~C() {
        cout << "class C destructor is invoked" << endl;
    }
};

int main() {
    B b;  // Object of class B created
    C c;  // Object of class C created

    // When objects go out of scope, destructors are automatically called
    return 0;
}


