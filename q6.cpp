#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int x) { data = x; left = right = NULL; }
};

bool checkDuplicate(Node* root, unordered_set<int> &s) {
    if(root == NULL) return false;

    if(s.find(root->data) != s.end())
        return true;

    s.insert(root->data);

    return checkDuplicate(root->left, s) ||
           checkDuplicate(root->right, s);
}

int main() {
    Node* root = new Node(4);
    root->left = new Node(2);
    root->right = new Node(5);
    root->left->left = new Node(2); // duplicate

    unordered_set<int> s;

    if(checkDuplicate(root, s))
        cout << "Duplicates Found";
    else
        cout << "No Duplicates";
}
