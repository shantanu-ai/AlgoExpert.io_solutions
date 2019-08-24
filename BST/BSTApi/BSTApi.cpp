//
// Created by Shantanu Ghosh on 2019-07-20.
//

#include <iostream>
#include <stddef.h>
#include <tgmath.h>
#include <string>
#include <stack>
#include <queue>
#include "BSTApi.h"

BSTApi::BSTApi() {
    root = NULL;
}

BSTNode *BSTApi::createLeaf(int value) {
    BSTNode *node = new BSTNode(value);
    node->left = NULL;
    node->right = NULL;
    return node;
}

void BSTApi::addNode(int key) {
    if (!root)
        root = createLeaf(key);
    else
        doAddNode(root, key);
}

void BSTApi::doAddNode(BSTNode *node, int key) {
    if (!root)
        return;
    if (node->getValueAtNode() >= key && node->left)
        doAddNode(node->left, key);
    else if (node->getValueAtNode() >= key && !node->left)
        node->left = createLeaf(key);
    else if (node->getValueAtNode() < key && node->right)
        doAddNode(node->right, key);
    else if (node->getValueAtNode() < key && !node->right)
        node->right = createLeaf(key);

}

list<int> BSTApi::inOrderTraversal() {
    list<int> list_keys;
    doInOrderTraversal(root, list_keys);
    return list_keys;
}

void BSTApi::inOrderTraversalRecursion() {
    BSTNode *parent = root;
    stack<BSTNode *> stack_ptr;

    while (true) {
        if (parent) {
            stack_ptr.push(parent);
            parent = parent->left;
        } else if (stack_ptr.empty()) {
            break;
        } else {
            parent = stack_ptr.top();
            stack_ptr.pop();
            cout << parent->getValueAtNode() << "  ";
            parent = parent->right;
        }

    }
}

void BSTApi::doInOrderTraversal(BSTNode *node, list<int> &list_keys) {
    if (!node)
        return;
    doInOrderTraversal(node->left, list_keys);
    list_keys.push_back(node->getValueAtNode());
    doInOrderTraversal(node->right, list_keys);
}

BSTNode *BSTApi::findNode(int key) {
    return doFindNode(root, key);
}

BSTNode *BSTApi::doFindNode(BSTNode *node, int key) {
    if (!node)
        return nullptr;

    if (node->getValueAtNode() == key)
        return node;
    else if (node->getValueAtNode() <= key)
        return doFindNode(node->right, key);
    else if (node->getValueAtNode() > key)
        return doFindNode(node->left, key);
}

BSTNode *BSTApi::findParent(int key) {
    return doFindParent(root, root, key);
}

BSTNode *BSTApi::doFindParent(BSTNode *parent, BSTNode *node, int key) {
    BSTNode *parentNode = NULL;
    if (!node)
        return nullptr;

    if (node->getValueAtNode() == key)
        return parent;
    else if (key >= node->getValueAtNode()) {
        parentNode = doFindParent(node, node->right, key);
    } else if (key < node->getValueAtNode()) {
        parentNode = doFindParent(node, node->left, key);
    }
    return parentNode;
}

void BSTApi::deleteNode(int key) {
    BSTNode *node = findNode(key),
            *parent = findParent(key);
    if (!node || !parent) {
        cout << "Key to delete not found" << endl << endl;
        return;
    }
    if (!node->left && !node->right) {
        //0 child
        deleteNodeWithNoChild(parent, node);
    } else if (!node->left || !node->right) {
        //1 child
        deleteNodeWithSingleChild(parent, node);
    } else if (node->left || node->right) {
        // 2 child
        deleteNodeWithTwoChildren(parent, node);
    }
    freeNode(node);
}

void BSTApi::deleteNodeWithNoChild(BSTNode *parent, BSTNode *node) {
    if (node == parent) {
        root = NULL;
        return;
    }
    (parent->left == node) ? parent->left = NULL : parent->right = NULL;
}

void BSTApi::deleteNodeWithSingleChild(BSTNode *parent, BSTNode *node) {
    if (parent == node) {
        // delete root
        setRoot(node);
        return;
    }
    if (parent->left == node && node->left) {
        parent->left = node->left;
    } else if (parent->left == node && node->right) {
        parent->left = node->right;
    } else if (parent->right == node && node->left) {
        parent->right = node->left;
    } else if (parent->right == node && node->right) {
        parent->right = node->right;
    }
}

void BSTApi::deleteNodeWithTwoChildren(BSTNode *parent, BSTNode *node) {
    BSTNode *min_right_child = findMinChildNode(node->right);
    BSTNode *parent_min_right_child = findParent(min_right_child->getValueAtNode());

    // set the parent of the min child
    if (parent_min_right_child->left == min_right_child && min_right_child->right) {
        parent_min_right_child->left = min_right_child->right;
    } else if (parent_min_right_child->left == min_right_child && !min_right_child->right) {
        parent_min_right_child->left = NULL;
    } else if (parent_min_right_child->right == min_right_child && min_right_child->right) {
        parent_min_right_child->right = min_right_child->right;
    } else if (parent_min_right_child->right == min_right_child && !min_right_child->right) {
        parent_min_right_child->right = NULL;
    }

    // set the parent of the node to delete
    if (parent == node) {
        // delete root
        root = min_right_child;
    } else {
        (parent->right == node) ? (parent->right = min_right_child) : (parent->left = min_right_child);
    }

    // set the left and right of the min right to set the tree again
    min_right_child->left = node->left;
    min_right_child->right = node->right;
}

BSTNode *BSTApi::getRoot() {
    return root;
}

void BSTApi::freeNode(BSTNode *&node) {
    node->left = NULL;
    node->right = NULL;
    delete node;
    node = NULL;
}

BSTNode *BSTApi::findMinChildNode(BSTNode *node) {
    if (!node)
        return nullptr;
    if (!node->left)
        return node;
    return findMinChildNode(node->left);
}

void BSTApi::setRoot(BSTNode *node) {
    if (node->left) {
        root = node->left;
    } else if (node->right) {
        root = node->right;
    }
}

void BSTApi::deleteKey(int key) {
    doDeleteKey(root, root, key);
}

void BSTApi::doDeleteKey(BSTNode *parent, BSTNode *node, int key) {
    // for key not found
    if (node == NULL) {
        cout << endl << "Key not found." << endl;
        return;
    } else if (key > node->getValueAtNode()) {
        doDeleteKey(node, node->right, key);
    } else if (key < node->getValueAtNode()) {
        doDeleteKey(node, node->left, key);
    } else if (key == node->getValueAtNode()) {
        int data;
        // 0 child
        if (!node->right && !node->left) {
            if (node == root) {
                root = NULL;
                return;
            }
            (parent->left == node) ? (parent->left = NULL) : (parent->right = NULL);
            freeNode(node);
            return;
        }

            // 1 left child
        else if (node->left && !node->right) {
            if (node == root) {
                node = node->left;
                root = node;
                return;
            }
            if (parent->right == node)
                parent->right = node->left;
            else if (parent->left == node)
                parent->left = node->left;
            freeNode(node);
        }

            // 1 right child
        else if (node->right && !node->left) {
            if (node == root) {
                node = node->right;
                root = node;
                return;
            }
            if (parent->right == node)
                parent->right = node->right;
            else if (parent->left == node)
                parent->left = node->right;
            freeNode(node);
        }

            // 2 children
        else if (node->right && node->left) {
            data = findMinChildNode(node->right)->getValueAtNode();
            doDeleteKey(node, node->right, data);
            node->setValueAtNode(data);
        }
    }
}

void BSTApi::levelOrderTraversal() {
    BSTNode *parent = root;
    queue<BSTNode *> queue_ptr;
    queue_ptr.push(root);
    while (true) {
        if (!queue_ptr.empty()) {
            root = queue_ptr.front();
            queue_ptr.pop();
            cout << root->getValueAtNode() << "  ";
            if (root->left)
                queue_ptr.push(root->left);
            if (root->right)
                queue_ptr.push(root->right);
        } else {
            break;
        }
    }
}

int BSTApi::findClosestValueToTarget(double target) {
    long double closest = LONG_MAX;
    BSTNode *cur = root;
    while (cur) {
        long double closest_diff = closest - target;
        long double cur_diff = cur->getValueAtNode() - target;
        cur_diff = fabsl(cur_diff);
        closest_diff = fabsl(closest_diff);
        if (cur_diff < closest_diff)
            closest = cur->getValueAtNode();

        if (target > cur->getValueAtNode())
            cur = cur->right;
        else
            cur = cur->left;
    }
    return closest;
}

bool BSTApi::doIsValidBST(BSTNode *parent, long low_bound, long upp_bound) {
    if(!parent){
        return true;
    }

    if(parent->getValueAtNode() < low_bound || parent->getValueAtNode() >= upp_bound){
        return false;
    }
    return doIsValidBST(parent->left, low_bound, parent->getValueAtNode())
        && doIsValidBST(parent->right, parent->getValueAtNode(), upp_bound);
}

bool BSTApi::isValidBST(BSTNode *root) {
    long low_bound = LONG_MIN;
    long upp_bound = LONG_MAX;
    return doIsValidBST(root, low_bound, upp_bound);
}










