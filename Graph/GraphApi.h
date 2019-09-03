//
// Created by Shantanu Ghosh on 8/25/19.
//

#ifndef ALGOEXPERT_IO_GRAPHAPI_H
#define ALGOEXPERT_IO_GRAPHAPI_H
#include <string>
#include "Node.h"
using namespace std;
class GraphApi {
public:
    vector<string> DFSUsingIteration(Node *start);

    vector<string> BFSUsingIteration(Node *start);
};


#endif //ALGOEXPERT_IO_GRAPHAPI_H
