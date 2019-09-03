//
// Created by Shantanu Ghosh on 8/25/19.
//

#include "Node.h"

Node::Node(string _name) {
    name = _name;
}

Node *Node::addChild(string name) {
    Node *node = new Node(name);
    children.push_back(node);
    return node;
}

void Node::addChild(Node* node) {
    children.push_back(node);
}
