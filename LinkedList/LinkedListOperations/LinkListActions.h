//
// Created by Shantanu Ghosh on 2019-07-08.
//

#ifndef ALGOEXPERT_IO_LINKLISTACTIONS_H
#define ALGOEXPERT_IO_LINKLISTACTIONS_H

#include "../Node.h"

template<typename T>
class LinkListActions {
public:
    LinkListActions();

    ~LinkListActions();

    int getSize();

    bool addToBack(int val);

    void printList();

    bool containsNodeWithValue(T value);

    bool containsNode(Node<T> *node);

    void remove(Node<T> *node, int is_deallocate = 1);

    void removeNodesWithValue(T value);

    void insertBefore(Node<T> *node, Node<T> *nodeToInsert);

    void insertAfter(Node<T> *node, Node<T> *nodeToInsert);

    void setHead(Node<T> *node);

    void setTail(Node<T> *node);

    void insertAtAnyPos(int position, Node<T> *nodeToInsert);

    Node<T> *getHead();

    Node<T> *getTail();


private:
    int size;
    Node<T> *head;
    Node<T> *tail;

    void doInsertBefore(Node<T> *node, Node<T> *nodeToInsert);
    void doInsertAfter(Node<T> *node, Node<T> *nodeToInsert);
    int existingNodeToInsertPos(Node<T> *node);
};

// #include "LinkListActions.cpp"


#endif //ALGOEXPERT_IO_LINKLISTACTIONS_H
