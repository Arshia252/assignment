#include<iostream>
using namespace std;

class Demo {
public:
    Demo() {
        cout << "Constructor called\n";
    }

    // (i) starts with ~ and same name
    // (iii) no parameters
    // (iv) no return type
    ~Demo() {
        cout << "Destructor called\n";
    }
};

int main() {
    Demo d1;

    {
        Demo d2; // destroyed at end of block
    }

    return 0;
}#include<iostream>
using namespace std;

class Demo {
public:
    Demo() {
        cout << "Constructor called\n";
    }

    // (i) starts with ~ and same name
    // (iii) no parameters
    // (iv) no return type
    ~Demo() {
        cout << "Destructor called\n";
    }
};

int main() {
    Demo d1;

    {
        Demo d2; // destroyed at end of block
    }

    return 0;
}
