#include<iostream>
using namespace std;

class Person {
protected:
    string name;
public:
    void setPerson(string n) { name = n; }
};

class Staff : virtual public Person {
protected:
    int emp_id;
public:
    void setStaff(string n, int id) {
        setPerson(n);
        emp_id = id;
    }
};

class Student : virtual public Person {
protected:
    int stu_id;
public:
    void setStudent(string n, int id) {
        setPerson(n);
        stu_id = id;
    }
};

class TeachingAssistant : public Staff, public Student {
public:
    void setTA(string n, int e, int s) {
        name = n;
        emp_id = e;
        stu_id = s;
    }

    void display() {
        cout << name << " EmpID: " << emp_id << " StuID: " << stu_id;
    }
};

int main() {
    TeachingAssistant ta;
    ta.setTA("Rahul", 101, 202);
    ta.display();
    return 0;
}
