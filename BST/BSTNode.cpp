//
// Created by Shantanu Ghosh on 2019-07-20.
//

#include "BSTNode.h"
#include <stddef.h>

using namespace std;

BSTNode::BSTNode(int _value) {
    value = _value;
}

int BSTNode::getValueAtNode() {
    return value;
}

void BSTNode::setValueAtNode(int _value) {
    value = _value;
}
