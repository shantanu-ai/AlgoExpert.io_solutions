//
// Created by Shantanu Ghosh on 2019-07-08.
//

#ifndef ALGOEXPERT_IO_NODE_H
#define ALGOEXPERT_IO_NODE_H

template <typename T>
class Node {

public:
    Node* prev;
    Node* next;
    Node(T data);
    T getData();

private:
    T data;
};


#endif //ALGOEXPERT_IO_NODE_H
