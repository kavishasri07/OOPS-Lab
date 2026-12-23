#include <iostream>
using namespace std;
class Animal {
public:
    virtual void sound() {
        cout << "Animal makes a sound" << endl;
    }
};
class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog barks" << endl;
    }
};
class Cat : public Animal {
public:
    void sound() override {
        cout << "Cat meows" << endl;
    }
};

int main() {
    Animal a;
    Dog d;
    Cat c;
    cout << "Animal: ";
    a.sound();
    cout << "Dog: ";
    d.sound();
    cout << "Cat: ";
    c.sound();
    return 0;
}
