#include<iostream>
using namespace std;

class LibraryUser {
protected:
    string name;
public:
    void setName(string n) { name = n; }
};

class Student : public LibraryUser {
    int grade;
public:
    void setStudent(string n, int g) {
        setName(n);
        grade = g;
    }
    void display() {
        cout << name << " Grade: " << grade << endl;
    }
};

class Teacher : public LibraryUser {
    string dept;
public:
    void setTeacher(string n, string d) {
        setName(n);
        dept = d;
    }
    void display() {
        cout << name << " Dept: " << dept << endl;
    }
};

int main() {
    Student s;
    Teacher t;

    s.setStudent("Aman", 10);
    t.setTeacher("Sir", "CSE");

    s.display();
    t.display();

    return 0;
}
