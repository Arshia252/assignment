#include<iostream>
using namespace std;

class Book {
public:
    string title, author;
    int ISBN;
};

class Library {
    Book books[10];
    int count;

public:
    Library() { count = 0; }

    bool addNewBook(string &title, string &author, int &ISBN) {
        if(count >= 10) return false;

        books[count].title = title;
        books[count].author = author;
        books[count].ISBN = ISBN;
        count++;
        return true;
    }

    bool removeBooks(int &ISBN);

    void displayDetails() {
        for(int i = 0; i < count; i++) {
            cout << books[i].title << " "
                 << books[i].author << " "
                 << books[i].ISBN << endl;
        }
    }
};

// defined outside
bool Library::removeBooks(int &ISBN) {
    for(int i = 0; i < count; i++) {
        if(books[i].ISBN == ISBN) {
            for(int j = i; j < count-1; j++) {
                books[j] = books[j+1];
            }
            count--;
            return true;
        }
    }
    return false;
}

int main() {
    Library lib;

    string t1="A", a1="X"; int i1=101;
    string t2="B", a2="Y"; int i2=102;
    string t3="C", a3="Z"; int i3=103;
    string t4="D", a4="P"; int i4=104;
    string t5="E", a5="Q"; int i5=105;

    lib.addNewBook(t1,a1,i1);
    lib.addNewBook(t2,a2,i2);
    lib.addNewBook(t3,a3,i3);
    lib.addNewBook(t4,a4,i4);
    lib.addNewBook(t5,a5,i5);

    cout << "Books:\n";
    lib.displayDetails();

    lib.removeBooks(i3);

    cout << "\nAfter Removal:\n";
    lib.displayDetails();

    return 0;
}
