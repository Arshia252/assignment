#include<iostream>
using namespace std;

float area(float b, float h) {
    return 0.5 * b * h; // right triangle
}

float area(float side) {
    return (1.732/4) * side * side; // equilateral
}

float area(float a, float b, float c) {
    float s = (a+b+c)/2;
    return sqrt(s*(s-a)*(s-b)*(s-c)); // isosceles/general
}

int main() {
    cout << "Right: " << area(5,4) << endl;
    cout << "Equilateral: " << area(6) << endl;
    cout << "Isosceles: " << area(5,5,6);

    return 0;
}
