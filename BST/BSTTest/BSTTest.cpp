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
    BSTApi *bst = new BSTApi();

    int keys[] = {10, 20, 16, 18, 19, 30, 5, 8, 9, 6, 7, 3, 35, 27, 2,
                  1, 41, 51, 47, 45, 61, 58, 71, 81, 91};
    // int keys[] = {10, 20, 15};
    // int keys[] = {10, 8, 9, 1, 15, 12, 13};
    //int keys[] = {12, 5, 15, 13, 17, 3, 7, 1, 6, 16};
    // int keys[] = {10};
    // int keys[] = {9, 10, 20, 15, 30};
    for (int key: keys) {
        bst->addNode(key);
    }

    cout << endl << endl;
    cout << "In Order traversal:" << endl << endl;
    list<int> keys_list = bst->inOrderTraversal();
    list<int>::iterator it = keys_list.begin();
    while (it != keys_list.end()) {
        cout << "   " << *it;
        it++;
    }

    cout << endl << endl;
    cout << "Root Address: " << bst->getRoot()
         << "     Root Value: " << bst->getRoot()->getValueAtNode();

    cout << endl << endl;

    cout << "Find node:" << endl << endl;
    BSTNode *node = bst->findNode(100);
    if (node) {
        cout << "Node found" << endl << endl;
        cout << "Address of the node: " << node << endl;
        cout << "Left child value of the node: "
             << (node->left ? node->left->getValueAtNode() : NULL)
             << "   Value at the node: " << node->getValueAtNode()
             << "   Right child value of the node: "
             << (node->right ? node->right->getValueAtNode() : NULL)
             << endl << endl;
    } else {
        cout << "Node not found" << endl << endl;
    }


    int ch = 1;
    int key;
//    while (ch == 1) {
//        cout << "Enter Key to delete?" << endl;
//        cin >> key;
//        bst->deleteNode(key);
//        cout << endl << endl;
//        cout << "In Order traversal:" << endl << endl;
//        keys_list = bst->inOrderTraversal();
//        it = keys_list.begin();
//        while (it != keys_list.end()) {
//            cout << "   " << *it;
//            it++;
//        }
//
//        cout << endl << endl;
//        BSTNode* root = bst->getRoot();
//        if(root)
//            cout << "Root Address: " << root
//            << "     Root Value: " << root->getValueAtNode();
//        else
//            cout << "Root is deleted";
//
//        cout << endl << endl;
//        cout << "Continue? Press 1" << endl;
//        cin >> ch;
//    }

    while (ch == 1) {
        cout << "Enter Key to delete?" << endl;
        cin >> key;
        bst->deleteKey(key);
        cout << endl << endl;
        cout << "In Order traversal:" << endl << endl;
        keys_list = bst->inOrderTraversal();
        it = keys_list.begin();
        while (it != keys_list.end()) {
            cout << "   " << *it;
            it++;
        }

        cout << endl << endl;
        BSTNode* root = bst->getRoot();
        if(root)
            cout << "Root Address: " << root
                 << "     Root Value: " << root->getValueAtNode();
        else
            cout << "Root is deleted";

        cout << endl << endl;
        cout << "Continue? Press 1" << endl;
        cin >> ch;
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


