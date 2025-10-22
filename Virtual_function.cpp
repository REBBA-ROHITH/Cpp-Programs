#include <iostream>
using namespace std;

class Base {
public:
    virtual void show() {
        cout << "Virtual Functions:" << endl;
        cout << "Show() of Base class" << endl;
    }
};

class Derived : public Base {
public:
    void show() override {
        cout << "Show() of Derived class" << endl;
    }
};

int main() {
    Base *bptr, b;
    Derived d;
    
    bptr = &b;
    bptr->show();  // Calls Base::show()

    bptr = &d;
    bptr->show();  // Calls Derived::show() because of virtual function

    return 0;
}

