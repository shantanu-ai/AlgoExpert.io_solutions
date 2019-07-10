//
// Created by Shantanu Ghosh on 2019-07-08.
//

#include "LinkListActions.h"
#include <stddef.h>
#include <iostream>

// using namespace std;

template<typename T>
LinkListActions<T>::LinkListActions() {
    this->head = NULL;
    this->tail = NULL;
}

template<typename T>
LinkListActions<T>::~LinkListActions() {
    delete head;
    delete tail;
}

// public functions

template<typename T>
int LinkListActions<T>::getSize() {
    int size = 0;
    if (head) {
        Node<T> *temp = head;
        while (temp) {
            ++size;
            temp = temp->next;
        }
    }
    return size;
}

template<typename T>
bool LinkListActions<T>::addToBack(int val) {
    bool isAdded;
    try {
        Node<T> *newNode = new Node<T>(val);
        if (!head && !tail) {
            newNode->prev = head;
            newNode->next = head;
            head = newNode;
        } else if (head && tail) {
            newNode->next = NULL;
            newNode->prev = tail;
            tail->next = newNode;
        } else {
            throw;
        }
        tail = newNode;
        isAdded = true;
    } catch (...) {
        isAdded = false;
    }
    return isAdded;
}

template<typename T>
Node<T> *LinkListActions<T>::getHead() {
    return head;
}

template<typename T>
Node<T> *LinkListActions<T>::getTail() {
    return tail;
}

template<typename T>
void LinkListActions<T>::printList() {
    if (head) {
        Node<T> *temp = head;
        while (temp) {
            std::cout << "Current node Address: " << temp
                      << "        Current node prev: " << temp->prev
                      << "        Current node data: " << temp->getData()
                      << "        Current node next: " << temp->next
                      << std::endl;
            temp = temp->next;
        }
    } else {
        std::cout << "List empty";
        delete head;
        delete tail;
    }
}

template<typename T>
bool LinkListActions<T>::containsNodeWithValue(T value) {
    bool isExist = false;
    Node<T> *tempNode = head;
    while (tempNode) {
        if (tempNode->getData() == value) {
            isExist = true;
            break;
        }
        tempNode = tempNode->next;
    }
    return isExist;
}

template<typename T>
bool LinkListActions<T>::containsNode(Node<T> *node) {
    bool isExist = false;
    Node<T> *tempNode = head;
    while (tempNode) {
        if (tempNode == node) {
            isExist = true;
            break;
        }
        tempNode = tempNode->next;
    }
    return isExist;
}

template<typename T>
void LinkListActions<T>::remove(Node<T> *node) {
    if (head == node && head->next) {
        head = head->next;
    } else if (tail == node && tail->prev) {
        tail = tail->prev;
        tail->next = NULL;
    } else if (node->prev && node->next) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }
    node->prev = NULL;
    node->next = NULL;
    delete node;
}

template<typename T>
void LinkListActions<T>::removeNodesWithValue(T value) {
    Node<T> *tempNode = head;
    while (tempNode) {
        if (tempNode->getData() == value) {
            break;
        }
        tempNode = tempNode->next;
    }
    if (tempNode) {
        remove(tempNode);
    } else {
        std::cout << std::endl << " Value not present " << std::endl;
    }
}

template<typename T>
void LinkListActions<T>::insertBefore(Node<T> *node, Node<T> *nodeToInsert) {
    if ((nodeToInsert == head && nodeToInsert == tail) ||
        (nodeToInsert == node && nodeToInsert == node)) {
        return;
    }
    remove(nodeToInsert);
    doInsertBefore(node, nodeToInsert);
}

template<typename T>
void LinkListActions<T>::insertAfter(Node<T> *node, Node<T> *nodeToInsert) {
    if ((nodeToInsert == head && nodeToInsert == tail) ||
        (nodeToInsert == node && nodeToInsert == node)) {
        return;
    }
    remove(nodeToInsert);
    doInsertAfter(node, nodeToInsert);
}

// private functions

template<typename T>
void LinkListActions<T>::doInsertBefore(Node<T> *node, Node<T> *nodeToInsert) {
    nodeToInsert->prev = node->prev;
    nodeToInsert->next = node;
    if(node->prev) {
        node->prev->next = nodeToInsert;
    } else{
        head = nodeToInsert;
    }
    node->prev = nodeToInsert;
}

template<typename T>
void LinkListActions<T>::doInsertAfter(Node<T> *node, Node<T> *nodeToInsert) {
    nodeToInsert->prev = node;
    nodeToInsert->next = node->next;
    if(node->next) {
        node->next->prev = nodeToInsert;
    } else{
        tail = nodeToInsert;
    }
    node->next = nodeToInsert;
}


template
class LinkListActions<int>;

template
class LinkListActions<char>;