#include <iostream>
#include <queue>
#include "Tree.h"

using namespace std;

Tree::Tree() {
    root = nullptr;
}

Node* Tree::GetMaxRight(Node* node) {
    while (node->Right != nullptr)
    {
        node = node->Right;
    }

    return node;
}

Node* Tree::GetNodeByData(int data) {
    Node* current = root;

    while (current != nullptr)
    {
        if (data == current->Data)
            return current;

        if (data > current->Data)
            current = current->Right;
        else
            current = current->Left;
    }

    return nullptr;
}

Node* Tree::GetParent(Node* node) {
    Node* parent = root;

    while (parent != nullptr)
    {
        if (parent->Left == node || parent->Right == node)
            return parent;

        if (node->Data > parent->Data)
            parent = parent->Right;
        else
            parent = parent->Left;
    }

    return nullptr;
}

void Tree::Display(Node* node) {
    if (node == nullptr)
        return;

    Display(node->Left);
    cout << node->Data << "\t";
    Display(node->Right);
}

void Tree::Add(int data) {
    Node* node = new Node(data);

    if (root == nullptr)
    {
        root = node;
    }
    else
    {
        Node* current = root;
        Node* parent = nullptr;

        while (current != nullptr)
        {
            parent = current;

            if (data > current->Data)
                current = current->Right;
            else
                current = current->Left;
        }

        if (data > parent->Data)
            parent->Right = node;
        else
            parent->Left = node;
    }
}

void Tree::Remove(int data) {
    Node* node = GetNodeByData(data);

    if (node == nullptr)
        return;

    Node* newChild;

    if (node->Left == nullptr && node->Right == nullptr)
    {
        newChild = nullptr;
    }
    else if (node->Right == nullptr)
    {
        newChild = node->Left;
    }
    else if (node->Left == nullptr)
    {
        newChild = node->Right;
    }
    else
    {
        newChild = node->Left;
        Node* maxRight = GetMaxRight(newChild);
        maxRight->Right = node->Right;
    }

    if (node == root)
    {
        root = newChild;
    }
    else
    {
        Node* parent = GetParent(node);

        if (parent->Left == node)
            parent->Left = newChild;
        else
            parent->Right = newChild;
    }

    delete node;
}

void Tree::Traverse() {
    Display(root);
}

int Tree::GetMaxDepth() {
    if (root == nullptr) return 0;

    queue<Node*> q;
    q.push(this->root);
    int ans = 0;
    while(!q.empty()) {
        int sz = q.size();
        while(sz--) {
            auto cur = q.front();
            q.pop();
            if (cur->Left != nullptr) q.push(cur->Left);
            if (cur->Right != nullptr) q.push(cur->Right);
        }
        ans++;
    }
    return ans;
}