//
// Created by Shantanu Ghosh on 2019-08-20.
//

#ifndef ALGOEXPERT_IO_ARRAYPROBLEMS_H
#define ALGOEXPERT_IO_ARRAYPROBLEMS_H

#include <vector>

using namespace std;
class ArrayProblems {
public:
    vector<int> twoNumberSumByReturnNumber(vector<int> array, int targetSum);

    vector<int> twoNumberSumByReturnIndex(vector<int> array, int targetSum);

    vector<int> twoNumberSumByReturnNumberBySorting(vector<int> array, int targetSum);

    vector<vector<int>> threeNumberSumByReturnIndex(vector<int> array, int targetSum);

    vector<int> smallestDifference(vector<int> arrayOne, vector<int> arrayTwo);
};


#endif //ALGOEXPERT_IO_ARRAYPROBLEMS_H
