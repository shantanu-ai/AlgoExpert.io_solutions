#include <iostream>
#include <vector>
#include <list>

#include "LinkedList/Node.h"
#include "LinkedList/LinkedListOperations/LinkListActions.h"
#include "LinkedList/LinkedListTest/LinkedListTest.h"

#include "BST/BSTTest/BSTTest.h";

using namespace std;
int main() {
    // LinkedListTest<int> *test = new LinkedListTest<int>();
    // test->linkedInTest();

    BSTTest* bst = new BSTTest();
    bst->testBST();
    return 0;
}
