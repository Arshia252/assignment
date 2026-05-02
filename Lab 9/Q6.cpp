#include<iostream>
#include<fstream>
using namespace std;

int main() {

    fstream f("file.txt", ios::out | ios::in);

    string str = "Hello World";

    // write char by char + tellp
    for(int i=0;i<str.length();i++) {
        f.put(str[i]);
        cout << "Position: " << f.tellp() << endl;
    }

    // replace "World" with "C++"
    f.seekp(6);
    f << "C++  ";

    f.seekg(0);
    char ch;
    while(f.get(ch))
        cout << ch;

    f.close();
    return 0;
}
