
#include <iostream>
using namespace std;

// Base class
class Person {
public:
    string name;

    void getPerson() {
        cout << "Enter name: ";
        cin >> name;
    }

    void showPerson() {
        cout << "Name: " << name << endl;
    }
};

// Single Inheritance
class Employee : public Person {
public:
    int salary;

    void getEmployee() {
        cout << "Enter salary: ";
        cin >> salary;
    }

    void showEmployee() {
        showPerson();
        cout << "Salary: " << salary << endl;
    }
};

// Multilevel Inheritance
class Manager : public Employee {
public:
    string department;

    void getManager() {
        cout << "Enter department: ";
        cin >> department;
    }

    void showManager() {
        showEmployee();
        cout << "Department: " << department << endl;
    }
};

int main() {
    Employee e;
    Manager m;

    cout << "Single Inheritance:\n";
    e.getPerson();
    e.getEmployee();
    e.showEmployee();

    cout << "\nMultilevel Inheritance:\n";
    m.getPerson();
    m.getEmployee();
    m.getManager();
    m.showManager();

    return 0;
}
