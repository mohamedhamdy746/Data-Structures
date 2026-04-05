#include <iostream>
using namespace std;

class node{
public:
    int val;
    node* right;
    node* left;

    node(int _val){
        val = _val;
        right = left = nullptr;
    }
};

class BST{
    node* root;
public:
    BST(){
        root = nullptr;
    }
    void insertt(int val){
        node* new_node = new node(val);
        if (root == nullptr ){
            root = new_node;
            return;
        }
        node* current = root;
        node* parent = nullptr;
        while (current != nullptr){
            parent = current;
            if (val < current ->val)
                current = current->left;
            else if ( val > current-> val)
                current = current ->right;
            else // 3lshan mafesh duplicate
                return;
        }
        if (val < parent->val)
            parent ->left = new_node;
        else
            parent->right = new_node;

    }
    bool searchh(int val){
        node* current = root;
        while(current != nullptr){
            if ( val == current->val)
                return true;
            else if(val < current->val)
                current = current ->left;
            else
                current = current ->right;
        }
        return false;

    }
    void traverse(){
        if (root == nullptr)
            return;
        node* current = root;
        node* stackk[100];
        int top = -1;
        while(current != nullptr || top != -1){
            while(current != nullptr){
                stackk[++top] = current;
                current = current->left;
            }
            current = stackk[top--];
            cout << current->val << " ";
            current = current->right;
        }
        cout << endl;
    }

};
int main()
{
    BST tree;
    tree.insertt(8);
    tree.insertt(3);
    tree.insertt(10);
    tree.insertt(6);
    tree.insertt(1);
    tree.traverse();
    cout << tree.searchh(9) << endl;
    cout << tree.searchh(8) << endl;
    return 0;
}
