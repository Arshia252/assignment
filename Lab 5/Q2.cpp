#include<iostream>
using namespace std;

class Base {
protected:
    int x = 10;
};

class Derived : public Base {
public:
    void show() {
        cout << "Protected x = " << x;
    }
};

int main() {
    Derived d;
    d.show();
    return 0;
}
