#include<iostream>
#include<fstream>
using namespace std;

int main() {
    ifstream fin("source.txt");
    ofstream fout("dest.txt");

    char ch;
    while(fin.get(ch))
        fout.put(ch);

    cout << "File copied";
    fin.close();
    fout.close();
    return 0;
}
