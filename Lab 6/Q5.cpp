#include<iostream>
using namespace std;

class Complex {
    int real, imag;

public:
    // parameterized
    Complex(int r, int i) {
        real = r;
        imag = i;
    }

    // copy constructor
    Complex(const Complex &c) {
        real = c.real;
        imag = c.imag;
    }

    void display() {
        cout << real << " + " << imag << "i\n";
    }

    friend Complex sum(Complex, Complex);
};

Complex sum(Complex c1, Complex c2) {
    return Complex(c1.real + c2.real,
                   c1.imag + c2.imag);
}

int main() {
    Complex c1(2,3), c2(4,5);

    Complex c3 = sum(c1,c2);

    c3.display();
    return 0;
}
