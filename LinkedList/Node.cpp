//
// Created by Shantanu Ghosh on 2019-07-08.
//

#include "Node.h"
#include <stddef.h>

template<typename T>
Node<T>::Node(T data) {
    this->data = data;
    this->prev = NULL;
    this->next = NULL;
}

template<typename T>
T Node<T>::getData() {
    return this->data;
}

template class Node<int>;
template class Node<char>;



