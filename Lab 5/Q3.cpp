#include<iostream>
using namespace std;

class Base {
public:
    int x = 5;
};

// Try changing inheritance mode
class Derived : protected Base {
public:
    void show() {
        cout << x; // works (accessible inside)
    }
};

int main() {
    Derived d;
    d.show();
    // cout << d.x; ? not accessible if protected/private
    return 0;
}
