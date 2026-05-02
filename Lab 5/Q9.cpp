#include<iostream>
using namespace std;

class Vehicle {
protected:
    string make;
public:
    void setVehicle(string m) { make = m; }
};

class Truck : public Vehicle {
protected:
    int capacity;
public:
    void setTruck(string m, int c) {
        setVehicle(m);
        capacity = c;
    }
};

class RefrigeratedTruck : public Truck {
    int temp;
public:
    void setRefrigerated(string m, int c, int t) {
        setTruck(m, c);
        temp = t;
    }

    void display() {
        cout << make << " Capacity: " << capacity << " Temp: " << temp;
    }
};

int main() {
    RefrigeratedTruck r;
    r.setRefrigerated("Tata", 1000, -5);
    r.display();
    return 0;
}
