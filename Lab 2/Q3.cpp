#include<iostream>
using namespace std;

class Demo {
private:
    void showPrivate() {
        cout << "Private Function\n";
    }

public:
    void showPublic() {
        showPrivate(); // calling private function
    }
};

int main() {
    Demo d;
    d.showPublic();
    return 0;
}
