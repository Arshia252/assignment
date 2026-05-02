#include<iostream>
using namespace std;

class Book {
public:
    string title, author;
    int ISBN;

    // default
    Book() {
        this->title = "NA";
        this->author = "NA";
        this->ISBN = 0;
    }

    // parameterized
    Book(string title, string author, int ISBN) {
        this->title = title;
        this->author = author;
        this->ISBN = ISBN;
    }

    // copy
    Book(const Book &b) {
        this->title = b.title;
        this->author = b.author;
        this->ISBN = b.ISBN;
    }
};

class Library {
    Book books[10];
    int count;

public:
    Library() { count = 0; }

    bool addNewBook(string &title, string &author, int &ISBN) {
        books[count] = Book(title, author, ISBN);
        count++;
        return true;
    }

    bool removeBooks(int &ISBN) {
        for(int i=0;i<count;i++) {
            if(books[i].ISBN == ISBN) {
                for(int j=i;j<count-1;j++)
                    books[j] = books[j+1];
                count--;
                return true;
            }
        }
        return false;
    }

    void displayDetails() {
        for(int i=0;i<count;i++) {
            cout << books[i].title << " "
                 << books[i].author << " "
                 << books[i].ISBN << endl;
        }
    }
};

int main() {

    // 1. initializer list
    Book arr[2] = {
        Book("Math","A",111),
        Book("Physics","B",222)
    };

    // 2. dynamic array
    Book *dyn = new Book[2];
    dyn[0] = Book("Chem","C",333);
    dyn[1] = Book("Bio","D",444);

    Library lib;

    string t="DSA", a="E"; int i=555;
    lib.addNewBook(t,a,i);

    lib.displayDetails();

    delete[] dyn;
    return 0;
}
