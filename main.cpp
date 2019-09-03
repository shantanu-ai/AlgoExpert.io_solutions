#include <iostream>
#include <vector>
#include <list>

#include "LinkedList/Node.h"
#include "LinkedList/LinkedListOperations/LinkListActions.h"
#include "LinkedList/LinkedListTest/LinkedListTest.h"

#include "BST/BSTTest/BSTTest.h"

#include "Array/ArrayProblems.h"
#include "Graph/GraphTest.h"


using namespace std;
int main() {
    // LinkedListTest<int> *test = new LinkedListTest<int>();
    // test->linkedInTest();

//    BSTTest* bst = new BSTTest();
//    bst->testBST();

    ArrayProblems* arr = new ArrayProblems();
    // vector<int> vect = arr->twoNumberSumByReturnIndex({3, 5, -4, 8, 11, 1, -1, 6}, 10);
//    vector<int> vect = arr->twoNumberSumByReturnNumberBySorting({3, 5, -4, 8, 11, 1, -1, 6}, 10);
//    cout << vect[0] << " " << vect[1] << endl;

//    vector<vector<int>> vect = arr->threeNumberSumByReturnIndex({12, 3, 1, 2, -6, 5, -8, 6}, 0);
//    cout << vect[0] << " " << vect[1] << endl;

    //vector<int> vect = arr->smallestDifference(
    //        {-1, 5, 10, 20, 28, 3}, {26, 134, 135, 15, 17});
//    vector<int> vect = arr->smallestDifference(
//            {-1, 5, 10, 20, 3}, {26, 134, 135, 15, 17});

    GraphTest *test = new GraphTest();
    test->testGraph();
    return 0;
}
