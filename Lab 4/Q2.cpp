#include<iostream>
using namespace std;

class Rectangle {
    int length, breadth;

public:
    // constructor with default arguments
    Rectangle(int l = 0, int b = 0) {
        length = l;
        breadth = b;
        cout << "Constructor called\n";
    }

    int area() {
        return length * breadth;
    }

    // destructor
    ~Rectangle() {
        cout << "Destructor called\n";
    }
};

int main() {
    Rectangle r[3] = {
        Rectangle(),       // default
        Rectangle(5),      // one value
        Rectangle(4, 6)    // two values
    };

    for(int i = 0; i < 3; i++) {
        cout << "Area " << i+1 << " = " << r[i].area() << endl;
    }

    return 0;
}
