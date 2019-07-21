//
// Created by Shantanu Ghosh on 2019-07-20.
//

#include <iostream>
#include <stddef.h>
#include <list>
#include "BSTTest.h"
#include "../BSTApi/BSTApi.h"
#include "../BSTNode.h"

using namespace std;

void BSTTest::testBST() {
    // createLeafNodeTest();
    BSTApi *bst = new BSTApi();
//    bst->addNode(50);
//    bst->addNode(30);
//    bst->addNode(20);
//    bst->addNode(40);
//    bst->addNode(70);
//    bst->addNode(60);
//    bst->addNode(80);
    bst->addNode(10);
    bst->addNode(20);
    bst->addNode(16);
    bst->addNode(30);
    bst->addNode(5);
    bst->addNode(8);
    bst->addNode(9);
    bst->addNode(6);
    bst->addNode(1);
    bst->addNode(35);
    bst->addNode(27);
    bst->addNode(19);

    cout << endl << endl;
    cout << "In Order traversal" << endl << endl;
    list<int> keys_list = bst->inOrderTraversal();
    list<int>::iterator it = keys_list.begin();
    while (it != keys_list.end()) {
        cout << "   " << *it;
        it++;
    }

    cout << endl << endl;
}

void BSTTest::createLeafNodeTest() {
    BSTApi *bst = new BSTApi();
    cout << endl << endl;
    BSTNode *node = bst->createLeaf(10);
    cout << "Address of the Node created: " << node
         << "    Value: " << node->getValueAtNode()
         << "     Left: " << node->left
         << "     Right: " << node->right;

    cout << endl << endl;
}


