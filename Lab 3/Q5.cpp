#include<iostream>
using namespace std;

class Rectangle {
    int l, b;

public:
    void getData() {
        cin >> l >> b;
    }

    void area() {
        cout << "Area = " << l * b << endl;
    }
};

int main() {
    Rectangle r[3];

    cout << "Enter data:\n";
    for(int i = 0; i < 3; i++)
        r[i].getData();

    cout << "Areas:\n";
    for(int i = 0; i < 3; i++)
        r[i].area();

    return 0;
}
