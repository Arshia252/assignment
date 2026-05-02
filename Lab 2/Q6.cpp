#include<iostream>
using namespace std;

int x = 100; // global variable

class Demo {
public:
    static int y;

    void show();
};

int Demo::y = 50; // static variable

void Demo::show() { // function outside class
    int x = 10;
    cout << "Local x = " << x << endl;
    cout << "Global x = " << ::x << endl;
    cout << "Static y = " << y << endl;
}

int main() {
    Demo d;
    d.show();

    cout << std::endl; // using scope resolution
    return 0;
}
