#include<iostream>
using namespace std;

class Number {
    int x;

public:
    void setData(int a) { x = a; }

    Number add(Number n) {
        Number temp;
        temp.x = x + n.x;
        return temp;
    }

    void show() {
        cout << x << endl;
    }
};

int main() {
    Number n1, n2, n3;

    n1.setData(5);
    n2.setData(10);

    n3 = n1.add(n2);

    n3.show();
    return 0;
}
