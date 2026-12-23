#include <iostream>
using namespace std;

class Addition {
public:

    // Addition of integers
    int add(int a, int b) {
        return a + b;
    }

    // Addition of float values
    float add(float a, float b) {
        return a + b;
    }

    // Addition of double values
    double add(double a, double b) {
        return a + b;
    }
};

int main() {
    Addition obj;

    cout << "Addition of integers: "
         << obj.add(10, 20) << endl;

    cout << "Addition of float values: "
         << obj.add(5.5f, 2.5f) << endl;

    cout << "Addition of double values: "
         << obj.add(10.25, 20.75) << endl;

    return 0;
}
