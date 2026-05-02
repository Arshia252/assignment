//Q4(a)
int *p = new int;
*p = 10;
cout << *p << endl;
delete p;

//Q4(b)
float *f = new float;
*f = 3.14;
cout << *f << endl;
delete f;

//Q4(c)
#include<iostream>
using namespace std;

int main() {
    int n = 3;
    int *arr = new int[n];

    for(int i = 0; i < n; i++)
        cin >> arr[i];

    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";

    delete[] arr;
    return 0;
}


//Q4(d)
#include<iostream>
using namespace std;

int main() {
    int n = 3;
    float *arr = new float[n];

    for(int i = 0; i < n; i++)
        cin >> arr[i];

    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";

    delete[] arr;
    return 0;
}

//Q4(e)
#include<iostream>
using namespace std;

class Demo {
public:
    int x;
};

int main() {
    Demo *d = new Demo;
    d->x = 10;

    cout << d->x;

    delete d;
    return 0;
}

//Q4(f)
#include<iostream>
using namespace std;

class Demo {
public:
    int x;
    void show() {
        cout << x << endl;
    }
};


int main() {
    Demo *d = new Demo[3];

    for(int i = 0; i < 3; i++) {
        d[i].x = i + 1;
    }

    for(int i = 0; i < 3; i++) {
        d[i].show();
    }

    delete[] d;
    return 0;
}
