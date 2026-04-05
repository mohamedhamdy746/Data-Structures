#include <iostream>
#include <cstring>
#include "LinkedList.cpp"
using namespace std;

class Queue {
private:
    DLinkedList ll;

public:
    Queue() {}

    bool isEmpty() {
        return ll.isEmpty();
    }

    void enqueue(ndata data) {
        ll.append(data);
    }

    ndata dequeue() {
        if (isEmpty()) {
            cout << "queue is empty" << endl;
            return ndata{-1, -1, ""};
        }
        node* firstNode = ll.head;
        ndata data = firstNode->d;
        ll.deleteByID(data.id);
        return data;
    }

    ndata front() {
        if (isEmpty()) {
            cout << "queue is empty" << endl;
            return ndata{-1, -1, ""};
        }
        return ll.head->d;
    }

    void display() {
        cout << "queue:" << endl;
        ll.display();
    }
};

int main() {
    Queue q;

    ndata a1 = {1, 20, "Hamdy1"};
    ndata a2 = {2, 25, "Hamdy2"};
    ndata a3 = {3, 30, "Hamdy3"};

    q.enqueue(a1);
    q.enqueue(a2);
    q.enqueue(a3);

    ndata f = q.front();
    cout << "Front of queue: id=" << f.id << ", age=" << f.age << ", name=" << f.name << endl;

    q.display();

    q.dequeue();
    q.dequeue();
    q.dequeue();
    q.dequeue();



    return 0;
}
