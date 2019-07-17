//
// Created by Shantanu Ghosh on 2019-07-10.
//

#ifndef ALGOEXPERT_IO_LINKEDLISTTEST_H
#define ALGOEXPERT_IO_LINKEDLISTTEST_H

#include "../Node.h"
#include "../LinkedListOperations/LinkListActions.h"

template<typename T>
class LinkedListTest {
public:
    void linkedInTest();

    void linkedInTestSingleNode();

private:
    void deleteNode(LinkListActions<T> *linkListActions);

    void deleteNodeUsingValue(LinkListActions<T> *linkListActions);

    void insertBefore(LinkListActions<T> *linkListActions);

    void insertAfter(LinkListActions<T> *linkListActions);

    void setHead(LinkListActions<T> *linkListActions);

    void setTail(LinkListActions<T> *linkListActions);

    void insertAtAnyPos(LinkListActions<T> *linkListActions);
};



#endif //ALGOEXPERT_IO_LINKEDLISTTEST_H
