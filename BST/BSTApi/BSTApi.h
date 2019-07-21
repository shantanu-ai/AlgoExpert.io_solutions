//
// Created by Shantanu Ghosh on 2019-07-20.
//

#ifndef ALGOEXPERT_IO_BSTAPI_H
#define ALGOEXPERT_IO_BSTAPI_H

#include "../BSTNode.h"
#include <list>

using namespace std;

class BSTApi {
public:
    BSTNode* root;

    BSTApi();

    BSTNode *createLeaf(int val);

    void addNode(int key);

    list<int> inOrderTraversal();

private:
    void doAddNode(BSTNode *node, int key);

    void doInOrderTraversal(BSTNode *node, list<int> &list_keys);
};


#endif //ALGOEXPERT_IO_BSTAPI_H
