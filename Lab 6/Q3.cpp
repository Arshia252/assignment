#include<iostream>
using namespace std;

class Account {
    const long accNo;
    long transactionID;
    string type;
    double balance;

    static long nextID;

public:
    Account(long a, double b) : accNo(a) {
        balance = b;
    }

    long depositAmount(const long to, const long from, const double amount) {
        if(accNo == to) {
            balance += amount;
            transactionID = nextID++;
            type = "Credit";
        }
        return transactionID;
    }

    long creditAmount(const long to, const long from, const double amount) {
        if(accNo == from) {
            balance -= amount;
            transactionID = nextID++;
            type = "Debit";
        }
        return transactionID;
    }

    void displayDetails() const {
        cout << "Acc: " << accNo
             << " Balance: " << balance
             << " Last Txn: " << type
             << endl;
    }
};

long Account::nextID = 1;

int main() {
    Account a[5] = {
        Account(101,1000),
        Account(102,2000),
        Account(103,3000),
        Account(104,4000),
        Account(105,5000)
    };

    a[0].depositAmount(101,102,500);
    a[1].creditAmount(101,102,500);

    for(int i=0;i<5;i++)
        a[i].displayDetails();

    return 0;
}
