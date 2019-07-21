//
// Created by Shantanu Ghosh on 2019-07-20.
//

#include <iostream>
#include <stddef.h>
#include "BSTApi.h"

BSTApi::BSTApi() {
    root = NULL;
}

BSTNode *BSTApi::createLeaf(int value) {
    BSTNode *node = new BSTNode(value);
    node->left = NULL;
    node->right = NULL;
    return node;
}

void BSTApi::addNode(int key) {
    if (!root)
        root = createLeaf(key);
    else
        doAddNode(root, key);
}

void BSTApi::doAddNode(BSTNode *node, int key) {
    if (!root)
        return;
    if (node->getValueAtNode() >= key && node->left)
        doAddNode(node->left, key);
    else if (node->getValueAtNode() >= key && !node->left)
        node->left = createLeaf(key);
    else if (node->getValueAtNode() < key && node->right)
        doAddNode(node->right, key);
    else if (node->getValueAtNode() < key && !node->right)
        node->right = createLeaf(key);

}

list<int> BSTApi::inOrderTraversal() {
    list<int> list_keys;
    doInOrderTraversal(root, list_keys);
    return list_keys;
}

void BSTApi::doInOrderTraversal(BSTNode *node, list<int> &list_keys) {
    if (!node)
        return;
    doInOrderTraversal(node->left, list_keys);
    list_keys.push_back(node->getValueAtNode());
    doInOrderTraversal(node->right, list_keys);
}

