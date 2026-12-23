
#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    int roll;
    string name;

    void input() {
        cout << "Enter Roll Number: ";
        cin >> roll;

        cout << "Enter Name: ";
        cin.ignore();
        getline(cin, name);
    }

    void display() {
        cout << "Roll Number: " << roll;
        cout << "\nName: " << name << endl;
    }
};

int main() {
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    Student *s = new Student[n];

    for (int i = 0; i < n; i++) {
        cout << "Enter details of Student " << i + 1 << endl;
        s[i].input();
    }

    Student *ptr = s;
    cout<<endl;
    for (int i = 0; i < n; i++) {
        ptr->display();
        ptr++;
    }

    delete[] s;

    return 0;
}
