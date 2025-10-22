#include <iostream>
using namespace std;

// Abstract base class 'shapes' with a pure virtual function 'area'
class shapes {
public:
    virtual void area() = 0;  // Pure virtual function to be overridden by derived classes
};

// Derived class 'Rectangle' inherits from 'shapes'
class Rectangle : public shapes {
public:
    int length, breadth;
    Rectangle() {
        length = 20;
        breadth = 30;
    }
    void area() {
        cout << "Pure Virtual Functions of Different shapes:" << endl;
        cout << "Area of Rectangle: " << length * breadth << endl;
    }
};

// Derived class 'Triangle' inherits from 'shapes'
class Triangle : public shapes {
public:
    int base, height;
    Triangle() {
        base = 5;
        height = 8;
    }
    void area() {
        cout << "Area of Triangle: " << 0.5 * base * height << endl;
    }
};

// Derived class 'Circle' inherits from 'shapes'
class Circle : public shapes {
public:
    int radius;
    float pi;
    Circle() {
        radius = 5;
        pi = 3.14f;  // Use float literal
    }
    void area() {
        cout << "Area of Circle: " << pi * radius * radius << endl;
    }
};

// Derived class 'Square' inherits from 'shapes'
class Square : public shapes {
public:
    int side;
    Square() {
        side = 6;
    }
    void area() {
        cout << "Area of Square: " << side * side << endl;
    }
};

// Main function demonstrating runtime polymorphism
int main() {
    shapes* s; // Pointer to base class

    Rectangle r;
    s = &r;
    s->area(); // Calls Rectangle's area()

    Triangle t;
    s = &t;
    s->area(); // Calls Triangle's area()

    Circle c;
    s = &c;
    s->area(); // Calls Circle's area()

    Square x;
    s = &x;
    s->area(); // Calls Square's area()

    return 0;
}

