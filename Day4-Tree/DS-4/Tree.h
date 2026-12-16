#include "Node.h"

using namespace std;

#pragma once
class Tree {
    Node* root;

public:
    Tree();
    void Add(int data);
    void Remove(int data);
    void Traverse();
    int GetMaxDepth();

private:

    void Display(Node* node);
    Node* GetNodeByData(int data);
    Node* GetParent(Node* node);
    Node* GetMaxRight(Node* node);
};


