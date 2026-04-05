#include <iostream>
#include <cstring>
using namespace std;

struct ndata {
    int id;
    int age;
    char name[20];
};

struct node {
    ndata d;
    node *next;
    node *prev;
};

class DLinkedList {
private:
    node *head;
    node *tail;

public:
    DLinkedList(node* _head = nullptr, node* _tail = nullptr) {
        head = _head;
        tail = _tail;
    }
    DLinkedList(const DLinkedList& other){
        head = nullptr;
        tail = nullptr;
        node* current = other.head;
        while (current) {
            append(current->d);
            current = current->next;
        }
    }
    ~DLinkedList() {
        deleteAll();
    }

    void append(ndata data) {
        node *temp = new node{data, nullptr, tail};
        // awel node
        if (!head) {
            head = tail = temp;
        } else {
            tail->next = temp;
            tail = temp;
        }
    }

    void display() {
        node *current = head;
        while (current) {
            cout << "id: " << current->d.id
                 << ", age: " << current->d.age
                 << ", name: " << current->d.name << endl;
            current = current->next;
        }
    }

    void displayReverse() {
        node *current = tail;
        while (current) {
            cout << "id: " << current->d.id
                 << ", age: " << current->d.age
                 << ", name: " << current->d.name << endl;
            current = current->prev;
        }
    }

    void deleteByID(int id) {
        node *current = head;
        while (current) {
            if (current->d.id == id) {
                if (current->prev)
                    current->prev->next = current->next;
                else
                    // awel node
                    head = current->next;

                if (current->next)
                    current->next->prev = current->prev;
                else
                    // a5er node
                    tail = current->prev;
                delete current;
                cout << "node with id " << id << " deleted successfully.\n";
                return;
            }
            current = current->next;
        }
        cout << "node with id " << id << " not found.\n";
    }

    void deleteByName(const char* name) {
        node *current = head;
        while (current) {
            if (strcmp(current->d.name, name) == 0) {
                if (current->prev)
                    current->prev->next = current->next;
                else
                    head = current->next;

                if (current->next)
                    current->next->prev = current->prev;
                else
                    tail = current->prev;

                delete current;
                cout << "node with name " << name << " deleted successfully.\n";
                return;
            }
            current = current->next;
        }
        cout << "node with name " << name << " not found.\n";
    }

    void deleteAll() {
        node *current = head;
        while (current) {
            node *temp = current;
            current = current->next;
            delete temp;
        }
        head = tail = nullptr;
        cout << "all nodes deleted successfully.\n";
    }

    void insert(ndata data, int position) {
        if (position < 0) {
            cout << "Invalid index.\n";
            return;
        }

        node *newNode = new node{data, nullptr, nullptr};
        // insert fe awel node
        if (position == 0) {
            newNode->next = head;
            if (head)
                head->prev = newNode;
            head = newNode;
            if (!tail)
                tail = newNode;
            cout << "node inserted at position " << position << endl;
            return;
        }

        node *current = head;
        int index = 0;
        while (current && index < position) {
            current = current->next;
            index++;
        }

        if (index == position) {
            if (current) {
                newNode->next = current;
                newNode->prev = current->prev;
                if (current->prev)
                    current->prev->next = newNode;
                current->prev = newNode;
            } else {
                // a5er node
                newNode->prev = tail;
                if (tail)
                    tail->next = newNode;
                tail = newNode;
            }
            cout << "node inserted at position " << position << endl;
        } else {
            // mesh mawgoda
            delete newNode;
            cout << "out of range.\n";
        }
    }

    int getSize() {
        int count = 0;
        node *current = head;
        while (current) {
            count++;
            current = current->next;
        }
        return count;
    }

    bool isEmpty() {
        return head == nullptr;
    }

    void searchByID(int id) {
        node *current = head;
        while (current) {
            if (current->d.id == id) {
                cout << "id: " << current->d.id
                     << ", age: " << current->d.age
                     << ", name: " << current->d.name << endl;
                return;
            }
            current = current->next;
        }
        cout << "node with id " << id << " not found.\n";
    }

    void searchByName(const char* name) {
        node *current = head;
        bool found = false;
        while (current) {
            if (strcmp(current->d.name, name) == 0) {
                cout << "id: " << current->d.id
                     << ", age: " << current->d.age
                     << ", name: " << current->d.name << endl;
                found = true;
            }
            current = current->next;
        }
        if (!found)
            cout << "no node with name " << name << " found.\n";
    }
    DLinkedList& operator=(const DLinkedList& other) {
        if (this == &other)
            return *this;
        deleteAll();
        node* current = other.head;
        while (current) {
            append(current->d);
            current = current->next;
        }
        return *this;
    }

};
