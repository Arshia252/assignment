#include<iostream>
using namespace std;

// one parameter
template<class T>
void process(T a) {
    cout << "One param: " << a << endl;
}

// two same type
template<class T>
void process(T a, T b) {
    cout << "Two same: " << a << " " << b << endl;
}

// two different type
template<class T, class U>
void process(T a, U b) {
    cout << "Two diff: " << a << " " << b << endl;
}

int main() {
    process(5);
    process(5,10);
    process(5,3.14);
    return 0;
}
