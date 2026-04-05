#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int _data) {
        data = _data;
        left = right = nullptr;
    }
};

class BST {
private:
    Node* root;

    void insertt(int value, Node* node) {
    if (value < node->data) {
        if (node->left == nullptr)
            node->left = new Node(value);
        else
            insertt(value, node->left);
    }
    else if (value > node->data) {
        if (node->right == nullptr)
            node->right = new Node(value);
        else
            insertt(value, node->right);
        }
    }

    bool searchh(int value, Node* node) {
        if (node == nullptr)
            return false;
        if (node->data == value)
            return true;
        if (value < node->data)
            return searchh(value, node->left);
        else
            return searchh(value, node->right);
    }

    void traverse(Node* node) {
        if (node == nullptr)
            return;

        if (node->left)
            traverse(node->left);

        cout << node->data << " ";

        if (node->right)
            traverse(node->right);
    }

public:
    BST() {
        root = nullptr;
    }
    void p_insert(int value) {
        if (root == nullptr) {
            root = new Node(value);
        } else {
            insertt(value, root);
        }
    }

    bool p_search(int value) {
        return searchh(value, root);
    }

    void p_traverse() {
        traverse(root);
        cout << endl;
    }
};

int main() {
    BST tree;
    tree.p_insert(8);
    tree.p_insert(3);
    tree.p_insert(10);
    tree.p_insert(6);
    tree.p_insert(1);
    tree.p_traverse();
    cout << tree.p_search(9) << endl;
    cout << tree.p_search(8) << endl;
    return 0;
}
