#include<iostream>
using namespace std;

class A {
    int x = 10;

    friend class B; // B is friend
};

class B {
public:
    void show(A a) {
        cout << "Value of x = " << a.x;
    }
};

int main() {
    A a;
    B b;

    b.show(a);
    return 0;
}
