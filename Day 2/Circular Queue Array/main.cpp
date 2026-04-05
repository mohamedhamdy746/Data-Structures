#include <iostream>
using namespace std;

class Queue {
    int frontt;
    int rear;
    int Size;
    int* arr;

public:
    Queue(int _Size = 5) {
        Size = _Size;
        frontt = 0;
        rear = 0;
        arr = new int[Size];
        cout << "object created" << endl;
    }

    ~Queue() {
        delete[] arr;
        cout << "object destructed" << endl;
    }

    bool isFull() {
        return (rear + 1) % Size == frontt;
    }

    bool isEmpty() {
        return frontt == rear;
    }

    void enque(int x) {
        if (isFull()) {
            cout << "queue is full" << endl;
            return;
        }

        arr[rear] = x;
        rear = (rear + 1) % Size;

        cout << "data enqueued: " << x << endl;
    }

    void dequee() {
        if (isEmpty()) {
            cout << "queue is empty" << endl;
            return;
        }

        int x = arr[frontt];
        frontt = (frontt + 1) % Size;

        cout << "data dequeued: " << x << endl;
    }

    void display() {
        if (isEmpty()) {
            cout << "queue is empty" << endl;
            return;
        }

        cout << "queue: ";
        for (int i = frontt; i != rear; i = (i + 1) % Size)
            cout << arr[i] << " ";
            cout << endl;
    }

};

int main() {
    Queue q1(5);

    q1.enque(10);
    q1.enque(20);
    q1.enque(30);
    q1.enque(40);
    q1.enque(50);
    q1.enque(60);
    q1.display();

    q1.dequee();
    q1.dequee();
    q1.display();

    q1.enque(50);
    q1.enque(60);
    q1.display();

    q1.enque(70); // mafrod full
    q1.display();

    return 0;
}
