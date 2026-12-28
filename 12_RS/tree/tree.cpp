#include <iostream>

struct Node
{
    int value; // gespeicherter Wert
    Node* left; // Pointer auf das linke Kind
    Node* right; // Pointer auf das rechte Kind
};


int main()
{
    Node* root = new Node{10, nullptr, nullptr}; //

    root->left = new Node{5, nullptr, nullptr};
    root->right = new Node{15, nullptr, nullptr};

    std::cout << root->value << std::endl;
    std::cout << root->left->value << std::endl;
    std::cout << root->right << std::endl;

    delete root->left;
    delete root->right;
    delete root;

    return 0;
}