#include<iostream>
using namespace std;

class Demo {
public:
    void operator()(int a, int b) {
        cout << "Sum = " << a+b;
    }
};

int main() {
    Demo d;
    d(5,10);
    return 0;
}
