#include <iostream>

// definition eines eigenen Datentype
    // definition des Bauplans
struct Node
{
    // Membervariablen
    int value; // gespeicherter Wert
    Node* left; // Pointer auf das linke Kind
    Node* right; // Pointer auf das rechte Kind
};


int main()
{
    Node* root = new Node{10, nullptr, nullptr}; // new reserviert dynamischer Speicher

    root->left = new Node{5, root->left, root->right};
    root->right = new Node{15, nullptr, nullptr}; // nullprt , pointer zeigt auf kein objekt

    root->left->left = new Node{25, nullptr, nullptr};
    root->left->right = new Node{30, nullptr, nullptr};


    // -> Kurzschreibweise, um einen Pointer zu dereferenzieren
    std::cout << root->value << std::endl;
    std::cout << root->left->value << std::endl;
    std::cout << root->left->left << std::endl;
    std::cout << root->left->left->value << std::endl;
    std::cout << root->left->right->value << std::endl;
    std::cout << root->right->value << std::endl;

    delete root->left->left;
    delete root->left->right;
    delete root->left;
    delete root->right;
    delete root;

    return 0;
}