
#include <iostream>
#include <memory>
using namespace std;

class Demo {
public:
    Demo() {
        cout << "Object created.\n";
    }

    ~Demo() {
        cout << "Object destroyed.\n";
    }

    void display() {
        cout << "Smart pointer is managing the object.\n";
    }
};

int main() {

    cout << "Using unique_ptr:\n";

    unique_ptr<Demo> p1 = make_unique<Demo>();
    p1->display();

    cout << "\nUsing shared_ptr:\n";

    shared_ptr<Demo> p2 = make_shared<Demo>();
    shared_ptr<Demo> p3 = p2;

    p2->display();

    cout << "Reference Count: " << p2.use_count() << endl;

    return 0;
}
