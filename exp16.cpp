#include <iostream>
using namespace std;

class Base {
public:
    virtual void show() {
        cout << "Base class function" << endl;
    }
};

class Derived : public Base {
public:
    void show() override {
        cout << "Derived class function" << endl;
    }
};

int main() {
    Base* ptr;

    Base b;
    Derived d;

    ptr = &b;
    ptr->show();

    ptr = &d;
    ptr->show();

    return 0;
}