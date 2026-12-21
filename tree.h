#ifndef TREE_H
#define TREE_H

#include "node.h"
#include <iostream>

Node* buildTree(std::istream& input);

void printPreorder(Node* root, std::ostream& output, int depth);

void printPostorder(Node* root, std::ostream& output, int depth);

void freeTree(Node* root);

#endif
