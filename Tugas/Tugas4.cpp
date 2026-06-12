#include <iostream>
using namespace std;

struct Node {
    int val;
    Node *left, *right;
    Node(int v) : val(v), left(nullptr), right(nullptr) {}
};

Node* insert(Node* root, int val) {
    if (!root) return new Node(val);
    if (val < root->val)
        root->left = insert(root->left, val);
    else
        root->right = insert(root->right, val);
    return root;
}

int diameter;

int height(Node* node) {
    if (!node) return -1;
    int lh = height(node->left);
    int rh = height(node->right);
    int pathLen = (lh + 1) + (rh + 1);
    if (pathLen > diameter) diameter = pathLen;
    return max(lh, rh) + 1;
}

int main() {
    int n;
    cin >> n; 

    Node* root = nullptr;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        root = insert(root, x);
    }

    diameter = 0;
    height(root);
    cout << diameter << endl;

    return 0;
}