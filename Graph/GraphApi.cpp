//
// Created by Shantanu Ghosh on 8/25/19.
//

#include<iostream>
#include "GraphApi.h"
#include <map>
#include <stack>
#include <queue>

using namespace std;

vector<string> GraphApi::DFSUsingIteration(Node *start) {
    vector<string> dfs_vect;
    map<Node *, bool> visited_vertices;
    stack<Node *> vertices_stack;
    vertices_stack.push(start);

    while (true) {
        Node *tos = vertices_stack.top();
        vertices_stack.pop();

        dfs_vect.push_back(tos->name);

        for (int i = 0; i < tos->children.size(); i++)
            if (!visited_vertices[tos->children[i]]) {
                vertices_stack.push(tos->children[i]);
                visited_vertices[tos->children[i]] = true;
            }

        if (vertices_stack.empty())
            break;
    }

    return dfs_vect;
}

vector<string> GraphApi::BFSUsingIteration(Node *start) {
    vector<string> bfs_vect;
    queue<Node*> vertex_q;
    map<Node*, bool> visited_vertices;
    vertex_q.push(start);
    while(true){
        Node* front = vertex_q.front();
        vertex_q.pop();
        bfs_vect.push_back(front->name);

        for(int i = 0; i < front->children.size(); i++)
            if(!visited_vertices[front->children[i]]){
                vertex_q.push(front->children[i]);
                visited_vertices[front->children[i]] = true;
            }
        if(vertex_q.empty())
            break;
    }

    return bfs_vect;
}

