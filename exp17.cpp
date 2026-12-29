#include <iostream>
using namespace std;

// Abstract class
class Shape {
public:
    virtual void area() = 0;  // Pure virtual function
};

// Derived class
class Circle : public Shape {
public:
    void area() override {
        cout << "Area of circle: " << 3.14 * 5 * 5 << endl;
    }
};

// Derived class
class Rectangle : public Shape {
public:
    void area() override {
        cout << "Area of rectangle: " << 10 * 5 << endl;
    }
};

int main() {
    Shape* ptr;
    Circle c;
    Rectangle r;

    ptr = &c;
    ptr->area();

    ptr = &r;
    ptr->area();

    return 0;
}