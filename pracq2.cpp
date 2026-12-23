#include <iostream>
using namespace std;
class Person {
public:
    string name;
    void getPerson() {
        cout<<"Enter name: ";
        cin>>name;
    }
    void showPerson() {
        cout<<"Name: "<<name<<endl;
    }
};
class Employee : public Person {
public:
    int salary;
    void getEmployee() {
        cout<<"Enter salary: ";
        cin>>salary;
    }
    void showEmployee() {
        showPerson();
        cout<<"Salary: "<<salary<<endl;
    }
};
class Manager : public Employee {
public:
    string department;
    void getManager() {
        cout<<"Enter department: ";
        cin>>department;
    }
    void showManager() {
        showEmployee();
        cout<<"Department: "<<department<<endl;
    }
};

int main() {
    Employee e;
    Manager m;
    cout << "Single Inheritance:\n";
    e.getPerson();
    e.getEmployee();
    e.showEmployee();
    cout<<endl;
    cout << "Multilevel Inheritance:\n";
    m.getPerson();
    m.getEmployee();
    m.getManager();
    m.showManager();
    return 0;
}