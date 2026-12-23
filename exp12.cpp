
#include <iostream>
using namespace std;

class Complex {
public:
    int real, imag;
    void input() {
        cout << "Enter real and imaginary parts: ";
        cin >> real >> imag;
    }
    void operator-() {
        real = -real;
        imag = -imag;
    }
    Complex operator+(Complex c) {
        Complex temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
        return temp;
    }
    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    Complex c1, c2, c3;
    cout << "Enter first complex number:\n";
    c1.input();
    cout << "Enter second complex number:\n";
    c2.input();
    c3 = c1 + c2;
    cout << "\nSum: ";
    c3.display();
    -c1;
    cout << "Negative of first complex number: ";
    c1.display();
    return 0;
}
