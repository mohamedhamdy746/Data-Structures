#include <iostream>
#include <cstring>
#include "LinkedList.cpp"
using namespace std;

class Stack {
private:
    DLinkedList ll;

public:
    Stack() {}

    bool isEmpty() {
        return ll.isEmpty();
    }

    void push(ndata data) {
        ll.append(data);
    }

    ndata pop() {
        if (isEmpty()) {
            cout << "stack is empty" << endl;
            return ndata{-1, -1, ""};
        }
        node* currentTail = ll.tail;
        ndata data = currentTail->d;
        ll.deleteByID(data.id);
        return data;
    }

    ndata top() {
        if (isEmpty()) {
            cout << "stack is empty" << endl;
            return ndata{-1, -1, ""};
        }
        return ll.tail->d;
    }

    void display() {
        ll.display();
    }
};

int main() {
    Stack s;

    ndata a1 = {1, 20, "Hamdy1"};
    ndata a2 = {2, 25, "Hamdy2"};
    ndata a3 = {3, 30, "Hamdy3"};

    s.push(a1);
    s.push(a2);
    s.display();
    s.push(a3);
    ndata t = s.top();
    cout << "top of stack: " << "id=" << t.id << ", age=" << t.age << ", name=" << t.name << endl;

    s.display();
    s.pop();
    s.pop();
    s.pop();
    s.pop();
    s.pop();
    s.pop();
    s.pop();

    return 0;
}

