#include<iostream>
using namespace std;

template<class T>
class Queue {
    T arr[10];
    int front, rear;

public:
    Queue() { front=rear=-1; }

    void enqueue(T x) {
        if(rear==9) cout<<"Full\n";
        else {
            if(front==-1) front=0;
            arr[++rear]=x;
        }
    }

    void dequeue() {
        if(front==-1 || front>rear) cout<<"Empty\n";
        else cout<<"Removed: "<<arr[front++]<<endl;
    }
};

int main() {
    Queue<int> q;
    q.enqueue(10);
    q.enqueue(20);
    q.dequeue();
    return 0;
}
