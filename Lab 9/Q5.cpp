#include<iostream>
#include<fstream>
using namespace std;

int main() {

    // (a) create file A-Z
    ofstream fout("file.txt");
    for(char c='A'; c<='Z'; c++)
        fout << c;
    fout.close();

    ifstream fin("file.txt");

    // (a) read 10th char
    fin.seekg(9);
    cout << "10th char: " << (char)fin.get() << endl;

    fin.close();

    // (b) overwrite 5th char
    fstream f("file.txt", ios::in | ios::out);
    f.seekp(4);
    f.put('X');
    f.close();

    // (c) file size
    ifstream fin2("file.txt", ios::ate);
    cout << "File size: " << fin2.tellg() << endl;
    fin2.close();

    // (d) last char
    ifstream fin3("file.txt");
    fin3.seekg(-1, ios::end);
    cout << "Last char: " << (char)fin3.get() << endl;
    fin3.close();

    // (e) data.txt operations
    ofstream fout2("data.txt");
    fout2 << "Hello\nThis is file\nC++ Programming";
    fout2.close();

    ifstream fin4("data.txt");

    fin4.seekg(10);
    cout << "Position: " << fin4.tellg() << endl;

    char ch;
    while(fin4.get(ch))
        cout << ch;

    fin4.close();

    return 0;
}
