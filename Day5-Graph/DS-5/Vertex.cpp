#include <iostream>
#include "Vertex.h"
#include "Edge.h"

using namespace std;

Vertex::Vertex(char key) {
    Key = key;
    head_edges = nullptr;
    Next = nullptr;

    Visited = 0;
    Cost = 10000;
    Prev = nullptr;
}

void Vertex::AddEdge(Vertex* vertex, int weight) {
    Edge* edge = new Edge(vertex, weight);
    if (this->head_edges == nullptr)
        head_edges = edge;
    else {
        edge->Next = head_edges;
        head_edges = edge;
    }
}

void Vertex::DisplayAdjacents() {
    Edge* cur = head_edges;
    while (cur != nullptr) {
        cout << cur->Adjacent->Key << " ";
        cur = cur->Next;
    }
}