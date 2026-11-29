
#include <iostream>
using namespace std;

struct node {
    int data;
    node* left;
    node* right;
};

// Create a new node
node* createnode(int val) {
    node* newnode = new node();

    newnode->data = val;
    newnode->left = NULL;
    newnode->right = NULL;

    return newnode;
}

// Inorder: Left, Root, Right
void inorder(node* root) {
    if (root != NULL) {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

// Preorder: Root, Left, Right
void preorder(node* root) {
    if (root != NULL) {
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

// Postorder: Left, Right, Root
void postorder(node* root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        cout << root->data << " ";
    }
}

int main() {
    node* root = createnode(1);

    root->left = createnode(2);
    root->right = createnode(3);

    root->left->left = createnode(4);
    root->left->right = createnode(5);

    cout << "Inorder: ";
    inorder(root);

    cout << "\nPreorder: ";
    preorder(root);

    cout << "\nPostorder: ";
    postorder(root);

    return 0;
}
