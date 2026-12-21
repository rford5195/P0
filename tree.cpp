#include "tree.h"
#include <cstdlib>

using namespace std;

int countDigits(int number) {
    long long value = number;

    if (value < 0) {
        value = -value;
    }

    int count = 0;

    if (value == 0) {
        return 1;
    }

    while (value > 0) {
        count++;
        value /= 10;
    }

    return count;
}

Node* insertNode(Node* root, int value) {
    int key = countDigits(value);

    if (root == nullptr) {
        return new Node(key, value);
    }

    if (key == root->key) {
        for (int existing : root->values) {
            if (existing == value) {
                return root;
            }
        }

        root->values.push_back(value);
    }
    else if (key < root->key) {
        root->left = insertNode(root->left, value);
    }
    else {
        root->right = insertNode(root->right, value);
    }

    return root;
}

Node* buildTree(istream& input) {
    Node* root = nullptr;
    int value;

    while (input >> value) {
        root = insertNode(root, value);
    }

    return root;
}

void printNode(Node* root, ostream& output, int depth) {
    for (int i = 0; i < depth * 2; i++) {
        output << " ";
    }

    output << root->key << ": ";

    for (size_t i = 0; i < root->values.size(); i++) {
        if (i > 0) {
            output << " ";
        }

        output << root->values[i];
    }

    output << endl;
}

void printPreorder(Node* root, ostream& output, int depth) {
    if (root == nullptr) {
        return;
    }

    printNode(root, output, depth);

    printPreorder(root->left, output, depth + 1);
    printPreorder(root->right, output, depth + 1);
}

void printPostorder(Node* root, ostream& output, int depth) {
    if (root == nullptr) {
        return;
    }

    printPostorder(root->left, output, depth + 1);
    printPostorder(root->right, output, depth + 1);

    printNode(root, output, depth);
}

void freeTree(Node* root) {
    if (root == nullptr) {
        return;
    }

    freeTree(root->left);
    freeTree(root->right);

    delete root;
}
