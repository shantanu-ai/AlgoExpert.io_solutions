cmake_minimum_required(VERSION 3.14)
project(AlgoExpert_io)

set(CMAKE_CXX_STANDARD 14)

add_executable(AlgoExpert_io main.cpp LinkedList/Node.cpp LinkedList/Node.h LinkedList/LinkedListOperations/LinkListActions.cpp LinkedList/LinkedListOperations/LinkListActions.h LinkedList/LinkedListTest/LinkedListTest.cpp LinkedList/LinkedListTest/LinkedListTest.h BST/BSTNode.cpp BST/BSTNode.h BST/BSTApi/BSTApi.cpp BST/BSTApi/BSTApi.h BST/BSTTest/BSTTest.cpp BST/BSTTest/BSTTest.h Array/ArrayProblems.cpp Array/ArrayProblems.h Graph/Node.cpp Graph/Node.h Graph/GraphTest.cpp Graph/GraphTest.h Graph/GraphApi.cpp Graph/GraphApi.h)