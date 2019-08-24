//
// Created by Shantanu Ghosh on 2019-08-20.
//

#include "ArrayProblems.h"
#include <vector>
#include <list>
#include <map>
#include <algorithm>

using namespace std;

vector<int> ArrayProblems::twoNumberSumByReturnNumber(vector<int> array, int targetSum) {
    // Write your code here.
    vector<int> op;
    multimap<int, bool> map_nums;
    for (int index = 0; index < array.size(); index++) {
        int second_num = targetSum - array[index];
        multimap<int, bool>::iterator it = map_nums.find(second_num);
        if (it == map_nums.end()) {
            map_nums.insert(pair<int, bool>(array[index], true));
        } else {
            int first_num;
            (array[index] <= second_num) ?
                    first_num = array[index] : first_num = second_num;
            op.push_back(first_num);
            op.push_back(targetSum - first_num);
        }
    }
    return op;
}

vector<int> ArrayProblems::twoNumberSumByReturnNumberBySorting(vector<int> array, int targetSum) {
    // Write your code here.
    vector<int> op;
    sort(array.begin(), array.end());
    int i, j;
    i = 0;
    j = array.size() - 1;
    while (i != array.size() - 1) {
        int cur_sum = array[i] + array[j];
        if (cur_sum == targetSum) {
            int first_num;
            (array[i] <= array[j]) ?
                    first_num = array[i] : first_num = array[j];
            op.push_back(first_num);
            op.push_back(targetSum - first_num);
            break;
        } else if(cur_sum > targetSum) {
            j++;
        } else if(cur_sum < targetSum) {
            i++;
        }
    }
    return op;
}

vector<int> ArrayProblems::twoNumberSumByReturnIndex(vector<int> array, int targetSum) {
    // Write your code here.
    vector<int> op;
    multimap<int, int> map_nums;
    for (int index = 0; index < array.size(); index++) {
        int second_num = targetSum - array[index];
        multimap<int, int>::iterator it = map_nums.find(second_num);
        if (it == map_nums.end()) {
            map_nums.insert(pair<int, int>(array[index], index));
        } else {
            int first_index;
            int second_index = index;
            if (index <= it->second) {
                first_index = index;
                second_index = it->second;
            } else {
                first_index = it->second;
                second_index = index;
            }
            op.push_back(first_index);
            op.push_back(second_index);
        }
    }
    return op;
}

vector<vector<int>> ArrayProblems::threeNumberSumByReturnIndex(vector<int> array, int targetSum) {
    vector<vector<int>> op;
    sort(array.begin(), array.end());
    for(int i = 0; i <= (array.size() - 1); i++){
        int left = i + 1;
        int right = array.size() - 1;
        while(left < right){
            int cur_sum = array[i] + array[left] + array[right];
            if(cur_sum == targetSum){
                vector<int> tup;
                tup.push_back(array[i]);
                tup.push_back(array[left]);
                tup.push_back(array[right]);
                op.push_back(tup);
                ++left;
                --right;
            } else if(cur_sum < targetSum) left++;
              else if(cur_sum > targetSum) right--;
        }
    }

    return op;
}

vector<int> ArrayProblems::smallestDifference(vector<int> arrayOne, vector<int> arrayTwo) {
    vector<int> op;
    int min_close = INT_MAX;
    int i = 0, j = 0;
    sort(arrayOne.begin(), arrayOne.end());
    sort(arrayTwo.begin(), arrayTwo.end());

    while(true){
        int cur_diff = abs(arrayOne[i] - arrayTwo[j]);
        if(cur_diff < min_close){
            min_close = cur_diff;
            op.clear();
            op.push_back(arrayOne[i]);
            op.push_back(arrayTwo[j]);
        }
        if(arrayOne[i] == arrayTwo[j])
            break;
        else if(arrayOne[i] < arrayTwo[j])
            i++;
        else if(arrayOne[i] > arrayTwo[j])
            j++;

        if(i == arrayOne.size() || j == arrayTwo.size())
            break;
    }
    return op;
}

