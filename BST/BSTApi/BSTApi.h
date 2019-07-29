//
// Created by Shantanu Ghosh on 2019-07-20.
//

#ifndef ALGOEXPERT_IO_BSTAPI_H
#define ALGOEXPERT_IO_BSTAPI_H

#include "../BSTNode.h"
#include <list>
#include <string>

using namespace std;

class BSTApi {
public:
    BSTNode* root;

    BSTApi();

    BSTNode *createLeaf(int val);

    void addNode(int key);

    void deleteNode(int key);

    void deleteKey(int key);

    list<int> inOrderTraversal();

    BSTNode* findNode(int key);

    BSTNode* findParent(int key);

    BSTNode* getRoot();


private:
    void doAddNode(BSTNode *node, int key);

    void doInOrderTraversal(BSTNode *node, list<int> &list_keys);

    BSTNode* doFindNode(BSTNode* node, int key);

    BSTNode* doFindParent(BSTNode* parent, BSTNode* node, int key);

    void deleteNodeWithNoChild(BSTNode* parent, BSTNode* node);

    void deleteNodeWithSingleChild(BSTNode* parent, BSTNode* node);

    void deleteNodeWithTwoChildren(BSTNode* parent, BSTNode* node);

    void doDeleteKey(BSTNode* parent, BSTNode* node, int key);

    void freeNode(BSTNode*& node);

    BSTNode* findMinChildNode(BSTNode* node);

    void setRoot(BSTNode* node);
};


#endif //ALGOEXPERT_IO_BSTAPI_H
