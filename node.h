#ifndef NODE_H
#define NODE_H

#include <vector>

struct Node {
    int key;
    std::vector<int> values;

    Node* left;
    Node* right;

    Node(int k, int value) {
        key = k;
        values.push_back(value);
        left = nullptr;
        right = nullptr;
    }
};

#endif
