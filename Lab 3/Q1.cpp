#include<iostream>
using namespace std;

class Demo {
    int x;

public:
    void setData(int x) {
        this->x = x; // using this pointer
    }

    void show() {
        cout << "Value = " << x << endl;
    }
};

int main() {
    Demo d;
    d.setData(10);   // dot operator
    d.show();

    Demo *ptr;
    ptr = &d;

    ptr->show();     // arrow operator

    return 0;
}
