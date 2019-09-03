//
// Created by Shantanu Ghosh on 8/25/19.
//

#include <iostream>
#include "GraphTest.h"
#include "Node.h"
#include "GraphApi.h"

#include <vector>

void GraphTest::testGraph() {
    /*
     *       A
     *     / | \
     *    B  C  D
     *   /\  /\
     *  E  F G H
     *  /\  /\ \
     * L I  J  K
     */

    Node *nodeA = new Node("A");

    Node *nodeB = nodeA->addChild("B");
    Node *nodeC = nodeA->addChild("C");
    Node *nodeD = nodeA->addChild("D");

    Node *nodeE = nodeB->addChild("E");
    Node *nodeF = nodeB->addChild("F");

    Node *nodeG = nodeC->addChild("G");
    Node *nodeH = nodeC->addChild("H");

    Node *nodeL = nodeE->addChild("L");
    Node *nodeI = nodeE->addChild("I");


    nodeI->addChild(nodeE);

    nodeF->addChild(nodeI);

    Node *nodeJ = nodeF->addChild("J");

    Node *nodeK = nodeG->addChild("K");


    GraphApi *graph = new GraphApi();
    vector<string> vect_op_dfs = graph->DFSUsingIteration(nodeA);

    for(int i = 0; i < vect_op_dfs.size(); i++)
        cout << vect_op_dfs[i] << "  ";

    cout << endl;

    vector<string> vect_op_bfs = graph->BFSUsingIteration(nodeA);
    for(int i = 0; i < vect_op_bfs.size(); i++)
        cout << vect_op_bfs[i] << "  ";

    cout << endl;
}

