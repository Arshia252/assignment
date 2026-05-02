#include<iostream>
using namespace std;

class Student {
private:
    string name;
    int rollNo;
    float cgpa;

    void secretFunction() {
        cout << "Private Function Called\n";
    }

public:
    void addDetails() {
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Roll No: ";
        cin >> rollNo;
        cout << "Enter CGPA: ";
        cin >> cgpa;

        secretFunction(); // calling private inside public
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Roll: " << rollNo << endl;
        cout << "CGPA: " << cgpa << endl;
    }
};

int main() {
    Student s;
    s.addDetails();
    s.display();
    return 0;
}
