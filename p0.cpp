#include <iostream>
#include <fstream>
#include <string>
#include "tree.h"

using namespace std;

int main(int argc, char* argv[]) {

    if (argc > 2) {
        cerr << "Error: Invalid number of arguments." << endl;
        return 1;
    }

    string baseName;
    istream* input = &cin;
    ifstream inputFile;

    if (argc == 2) {
        baseName = argv[1];

        inputFile.open(baseName + ".fs26s2");

        if (!inputFile.is_open()) {
            cerr << "Error: Cannot open input file." << endl;
            return 1;
        }

        input = &inputFile;
    }
    else {
        baseName = "out";
    }

    Node* root = buildTree(*input);

    ofstream preorderFile(baseName + ".preorder");
    ofstream postorderFile(baseName + ".postorder");

    if (!preorderFile.is_open() || !postorderFile.is_open()) {
        cerr << "Error: Cannot create output files." << endl;

        freeTree(root);
        return 1;
    }

    printPreorder(root, preorderFile, 0);
    printPostorder(root, postorderFile, 0);

    preorderFile.close();
    postorderFile.close();

    if (inputFile.is_open()) {
        inputFile.close();
    }

    freeTree(root);

    return 0;
}
