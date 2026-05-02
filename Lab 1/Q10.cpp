#include<iostream>
using namespace std;

int main() {
    int num;

    cout << "Enter a number: ";
    cin >> num;

    // Using if-else
    if(num % 2 == 0)
        cout << "Even\n";
    else
        cout << "Odd\n";

    // Using ternary operator
    (num % 2 == 0) ? cout << "Even" : cout << "Odd";

    return 0;
}
