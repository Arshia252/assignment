#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main() {
    string str;

    cout << "Enter string: ";
    getline(cin,str);

    cout << "Length: " << str.length() << endl;

    ofstream fout("data.txt");
    fout << str;
    fout.close();

    ifstream fin("data.txt");
    cout << "From file: ";

    char ch;
    while(fin.get(ch))
        cout << ch;

    fin.close();
    return 0;
}
