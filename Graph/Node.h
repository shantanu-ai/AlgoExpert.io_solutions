//
// Created by Shantanu Ghosh on 8/25/19.
//

#ifndef ALGOEXPERT_IO_NODE_H
#define ALGOEXPERT_IO_NODE_H

#include <string>
#include <vector>

using namespace std;
class Node {
public:
    string name;

    Node(string _name);

    vector<Node*> children;

    Node* addChild(string name);

    void addChild(Node* Node);
};


#endif //ALGOEXPERT_IO_NODE_H
