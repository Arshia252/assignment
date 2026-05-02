#include<iostream>
using namespace std;

class A {
public:
    void showA() {
        cout << "Class A\n";
    }
};

class B : virtual public A {
public:
    void showB() {
        cout << "Class B (Derived from A)\n";
    }
};

class C : virtual public A {
public:
    void showC() {
        cout << "Class C (Derived from A)\n";
    }
};

class D : public B, public C {
public:
    void showD() {
        cout << "Class D (Derived from B and C)\n";
    }
};

int main() {
    D obj;
    obj.showA();
    obj.showB();
    obj.showC();
    obj.showD();
    return 0;
}
