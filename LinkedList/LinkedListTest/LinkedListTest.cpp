//
// Created by Shantanu Ghosh on 2019-07-10.
//

#include <stddef.h>
#include <iostream>

#include "LinkedListTest.h"

#include "../Node.h"
#include "../LinkedListOperations/LinkListActions.h"

// public method
template<typename T>
void LinkedListTest<T>::linkedInTest() {
    LinkListActions<int> *linkListActions = new LinkListActions<int>();
    for (int x = 1; x <= 6; ++x) {
        linkListActions->addToBack(x);
    }
    // linkListActions->addToBack(12);
    // linkListActions->addToBack(21);
    std::cout << std::endl;
    std::cout << "Head Address : " << linkListActions->getHead()
              << " Head Value : " << linkListActions->getHead()->getData()
              << std::endl;
    std::cout << std::endl;
    std::cout << std::endl;
    std::cout << "Printing the list: -------------" << std::endl << std::endl;
    linkListActions->printList();
    std::cout << std::endl << "------------------------------" << std::endl;
    std::cout << std::endl;
    std::cout << std::endl;
    std::cout << "Tail Address : " << linkListActions->getTail()
              << " Tail Value : " << linkListActions->getTail()->getData();
    std::cout << std::endl;
    std::cout << std::endl;
    std::cout << "Size of List: " << linkListActions->getSize() << std::endl;

    std::cout << std::endl;
    std::cout << std::endl;
    //   int value = 14;
//    std::cout << "Is " << value << " exists in the list? " << std::boolalpha
//              << linkListActions->containsNodeWithValue(value);
    std::cout << std::endl;
    std::cout << std::endl;

    // delete using node
    // deleteNode(linkListActions);
    // deleteNodeUsingValue(linkListActions);
    // insertBefore(linkListActions);
    // insertAfter(linkListActions);
    // setHead(linkListActions);
    // setTail(linkListActions);
    insertAtAnyPos(linkListActions);
}

template<typename T>
void LinkedListTest<T>::linkedInTestSingleNode() {
    LinkListActions<int> *linkListActions = new LinkListActions<int>();
    linkListActions->addToBack(12);
    // linkListActions->addToBack(21);
    std::cout << std::endl;
    std::cout << "Head Address : " << linkListActions->getHead()
              << " Head Value : " << linkListActions->getHead()->getData()
              << std::endl;
    std::cout << std::endl;
    std::cout << std::endl;
    std::cout << "Printing the list:          " << std::endl << std::endl;
    linkListActions->printList();
    std::cout << std::endl << "------------------------------" << std::endl;
    std::cout << std::endl;
    std::cout << std::endl;
    std::cout << "Tail Address : " << linkListActions->getTail()
              << " Tail Value : " << linkListActions->getTail()->getData();
    std::cout << std::endl;
    std::cout << std::endl;
    std::cout << "Size of List: " << linkListActions->getSize() << std::endl;

    std::cout << std::endl;
    std::cout << std::endl;

    // delete using node
    // deleteNode(linkListActions);
    //insertBefore(linkListActions);
    insertAfter(linkListActions);
}

// private method
template<typename T>
void LinkedListTest<T>::deleteNode(LinkListActions<T> *linkListActions) {
    std::cout << "Node to Delete ----- address: "
              << linkListActions->getHead()->next->next->next
              << "----- value: "
              << linkListActions->getHead()->next->next->next->getData() << std::endl;
    linkListActions->remove(linkListActions->getHead()->next->next->next);
    std::cout << "Printing the list after delete: -------------" << std::endl << std::endl;
    linkListActions->printList();
    std::cout << std::endl;
    std::cout << std::endl;
    std::cout << "Node to Delete ----- address: "
              << linkListActions->getTail()
              << "----- value: "
              << linkListActions->getTail()->getData() << std::endl;
    linkListActions->remove(linkListActions->getTail());
    std::cout << "Printing the list after delete: -------------" << std::endl << std::endl;
    linkListActions->printList();
    std::cout << std::endl << "------------------------------" << std::endl;
    std::cout << std::endl;
    LinkListActions<int> *linkListActions_1 = new LinkListActions<int>();
    linkListActions_1->addToBack(1);
    std::cout << "Node to Delete ----- address: "
              << linkListActions_1->getHead()
              << "----- value: "
              << linkListActions_1->getHead()->getData() << std::endl;
    linkListActions_1->remove(linkListActions_1->getHead());
    std::cout << "Printing the list after delete: -------------" << std::endl << std::endl;
    linkListActions_1->printList();
}

template<typename T>
void LinkedListTest<T>::deleteNodeUsingValue(LinkListActions<T> *linkListActions) {
    std::cout << "Item to Delete ----- address: "
              << 2 << std::endl;
    linkListActions->removeNodesWithValue(2);
    std::cout << "Printing the list after delete: -------------" << std::endl << std::endl;
    linkListActions->printList();
    std::cout << std::endl;
    std::cout << std::endl;
    std::cout << "Item to Delete ----- address: "
              << 6 << std::endl;
    linkListActions->removeNodesWithValue(6);
    std::cout << "Printing the list after delete: -------------" << std::endl << std::endl;
    linkListActions->printList();
    std::cout << std::endl << "------------------------------" << std::endl;
    std::cout << std::endl;
    LinkListActions<int> *linkListActions_1 = new LinkListActions<int>();
    linkListActions_1->addToBack(1);
    std::cout << "Item to Delete ----- address: "
              << 1 << std::endl;
    linkListActions_1->removeNodesWithValue(1);
    std::cout << "Printing the list after delete: -------------" << std::endl << std::endl;
    linkListActions_1->printList();
}

template<typename T>
void LinkedListTest<T>::insertBefore(LinkListActions<T> *linkListActions) {
    std::cout << "---------------->> insertBefore <<----------------------      " << std::endl;
    // Node<int> *nodeToInsert = new Node<int>(12);
    Node<int> *nodeToInsert = linkListActions->getHead()->next->next->next; // 3 is new node to insert
    // Node<int> *node = linkListActions->getHead();
    Node<int> *node = linkListActions->getHead()->next; // 2 is existing
    std::cout << "New node Add                      address: "
              << nodeToInsert
              << "           value: "
              << nodeToInsert->getData() << std::endl << std::endl;
    std::cout << "Existing Node before to Add       address: "
              << node
              << "           value: "
              << node->getData() << std::endl;
    linkListActions->insertBefore(node, nodeToInsert);
    std::cout << std::endl;
    std::cout << std::endl;
    std::cout << "Printing the list after insertBefore(): -------------" << std::endl << std::endl;
    linkListActions->printList();
    std::cout << std::endl;
    std::cout << std::endl;
    std::cout << "Size of List: " << linkListActions->getSize() << std::endl;
}

template<typename T>
void LinkedListTest<T>::insertAfter(LinkListActions<T> *linkListActions) {
    std::cout << "---------------->> insertAfter <<----------------------      " << std::endl;
    Node<int> *nodeToInsert = new Node<int>(12);
    //Node<int> *nodeToInsert = linkListActions->getHead()->next->next->next; // 3 is new node to insert
    // Node<int> *nodeToInsert = linkListActions->getHead();

    // Node<int> *node = linkListActions->getHead();
    Node<int> *node = linkListActions->getHead()->next; // 2 is existing
    // Node<int> *node = linkListActions->getHead();
    std::cout << "New node Add                      address: "
              << nodeToInsert
              << "           value: "
              << nodeToInsert->getData() << std::endl << std::endl;
    std::cout << "Existing Node after to Add       address: "
              << node
              << "           value: "
              << node->getData() << std::endl;
    linkListActions->insertAfter(node, nodeToInsert);
    std::cout << std::endl;
    std::cout << std::endl;
    std::cout << "Printing the list after insertAfter(): -------------" << std::endl << std::endl;
    linkListActions->printList();
    std::cout << std::endl;
    std::cout << std::endl;
    std::cout << "Size of List: " << linkListActions->getSize() << std::endl;
}

template<typename T>
void LinkedListTest<T>::setHead(LinkListActions<T> *linkListActions) {
    std::cout << "---------------->> setHead <<----------------------      " << std::endl;
    Node<int> *node = linkListActions->getHead()->next; // 2 is existing
    // Node<int> *node = linkListActions->getHead();
    // Node<int> *node = new Node<int>(10);


    // Node<int> *node = linkListActions->getHead();
    std::cout << "Node to set head       address: "
              << node
              << "           value: "
              << node->getData() << std::endl;
    linkListActions->setHead(node);
    std::cout << std::endl;
    std::cout << std::endl;
    std::cout << "Printing the list after setHead(): -------------" << std::endl << std::endl;
    linkListActions->printList();
    std::cout << std::endl;
    std::cout << std::endl;
    std::cout << "Size of List: " << linkListActions->getSize() << std::endl;

}

template<typename T>

void LinkedListTest<T>::setTail(LinkListActions<T> *linkListActions) {
    std::cout << "---------------->> setTail <<----------------------      " << std::endl;
    Node<int> *node = linkListActions->getHead()->next; // 2 is existing
    // Node<int> *node = linkListActions->getHead();
    // Node<int> *node = new Node<int>(10);


    // Node<int> *node = linkListActions->getHead();
    std::cout << "Node to set Tail       address: "
              << node
              << "           value: "
              << node->getData() << std::endl;
    linkListActions->setTail(node);
    std::cout << std::endl;
    std::cout << std::endl;
    std::cout << "Printing the list after setTail(): -------------" << std::endl << std::endl;
    linkListActions->printList();
    std::cout << std::endl;
    std::cout << std::endl;
    std::cout << "Size of List: " << linkListActions->getSize() << std::endl;
}

template<typename T>
void LinkedListTest<T>::insertAtAnyPos(LinkListActions<T> *linkListActions) {
    std::cout << "---------------->> insertAtAnyPos <<----------------------      " << std::endl;
    // int position = 5;
    // int position = 1;
    int position = 4;
    // Node<int> *node = linkListActions->getHead()->next->next; // 2 is existing
    // Node<int> *node = linkListActions->getTail();
    // Node<int> *node = linkListActions->getHead();
    Node<int> *node = new Node<int>(10);


//    int position = 4;
//    Node<int> *node = linkListActions->getHead()->next->next;
    std::cout << "Node to Insert       address: "
              << node
              << "           value: "
              << node->getData() << std::endl;
    std::cout << "Position: "
              << position
              << std::endl;
    linkListActions->insertAtAnyPos(position, node);
    std::cout << std::endl;
    std::cout << std::endl;
    std::cout << "Printing the list after insertAtAnyPos(): -------------" << std::endl << std::endl;
    linkListActions->printList();
    std::cout << std::endl;
    std::cout << std::endl;
    std::cout << "Size of List: " << linkListActions->getSize() << std::endl;
}


template
class LinkedListTest<int>;

//template
//class LinkedListTest<char>;

