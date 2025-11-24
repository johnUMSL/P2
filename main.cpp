#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include "token.h"
#include "parser.h"
#include "tree.h"

using namespace std;

// Error handling function (adapted from P1)
static void exitError(const string &s) {
    cout << s << endl;
    exit(1);
}

// P2 invocation logic adapted from P1
int invoke(int argc, char *argv[]) {
    if (argc > 2)
        exitError("Too many arguments");

    string base = (argc == 2) ? string(argv[1]) : string("out");

    istream *in = &cin;
    ifstream infile;
    if (argc == 2) {
        string filename = base + ".fs25s1";  // Use .fs25s1 extension as specified
        infile.open(filename);
        if (!infile)
            exitError("Program error file not found");  // Match expected error message
        cout << "Reading from file: " << filename << endl;
        in = &infile;
    } else {
        cout << "Reading from keyboard (Ctrl+D to end):" << endl;
    }

    // Run the parser and build parse tree
    try {
        TreeNode* parseTree = parser(in);
        
        cout << "\nParse successful.\nParse tree:\n" << endl;
        testTree(parseTree);
        
        // Clean up memory
        delete parseTree;
        
    } catch (const std::exception& e) {
        if (infile.is_open()) {
            infile.close();
        }
        exitError("ERROR: " + string(e.what()));
    }

    if (infile.is_open()) {
        infile.close();
    }

    return 0;
}

int main(int argc, char *argv[]) {
    return invoke(argc, argv);
}