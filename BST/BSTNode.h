//
// Created by Shantanu Ghosh on 2019-07-20.
//

#ifndef ALGOEXPERT_IO_BSTNODE_H
#define ALGOEXPERT_IO_BSTNODE_H


class BSTNode {
public:
    BSTNode(int _value);
    BSTNode *left;
    BSTNode *right;
    int getValueAtNode();
    void setValueAtNode(int _value);
private:
    int value;
};


#endif //ALGOEXPERT_IO_BSTNODE_H
