#include<iostream>
using namespace std;

class STRING {
    string s;
public:
    STRING(string s="") { this->s = s; }

    bool operator==(STRING str) {
        return s == str.s;
    }

    STRING operator+(STRING str) {
        return STRING(s + str.s);
    }

    void show() { cout << s << endl; }
};

int main() {
    STRING s1("Hello "), s2("World");

    STRING s3 = s1 + s2;
    s3.show();

    if(s1 == s2)
        cout << "Equal";
    else
        cout << "Not Equal";

    return 0;
}
