#include <iostream>
#include "Graph.h"
#include "Edge.h"
#include "Vertex.h"
#include <stack>
#include <queue>

using namespace std;

Graph::Graph() {
    head = NULL;
}

void Graph::AddVertex(char key) {
    Vertex* new_vertex = new Vertex(key);
    if (head == nullptr)
        head = new_vertex;
    else {
        new_vertex->Next = head;
        head = new_vertex;
    }
}

Vertex* Graph::GetVertexByKey(char key) {
    Vertex* cur = head;
    while (cur != nullptr) {
        if (cur->Key == key) return cur;
        cur = cur->Next;
    }
    return nullptr;
}

void Graph::AddEdge(char src, char dst, int weight) {
    Vertex* srcVertex = GetVertexByKey(src);
    Vertex* dstVertex = GetVertexByKey(dst);

    srcVertex->AddEdge(dstVertex, weight);
    dstVertex->AddEdge(srcVertex, weight);
}

void Graph::Display() {
    Vertex* cur = head;
    while (cur != nullptr) {
        cout << cur->Key << " ";
        cur = cur->Next;
    }
}

void Graph::ClearVisited() {
    Vertex* v = head;
    while (v != nullptr) {
        v->Visited = 0;
        v = v->Next;
    }
}

void Graph::RunDijkstra(char src, char dst) {
    ClearVisited();

    Vertex* min = GetVertexByKey(src);

    min->Cost = 0;
    min->Visited = 1;
    while (min != nullptr) {
        CalculateCost(min);
        min = GetVertextWithMinCost();
    }
    Vertex* current = GetVertexByKey(dst);
    Traverse(current);
}

void Graph::Traverse(Vertex* vertex) {
    if (vertex == nullptr) return;
    Traverse(vertex->Prev);
    cout << "Vertex: " << vertex->Key << " ";
}

void Graph::CalculateCost(Vertex* vertex) {
    vertex->Visited = 1;
    Edge* currentEdge = vertex->head_edges;

    while (currentEdge != nullptr) {
        int currentCost = currentEdge->Weight + vertex->Cost;
        if ((!currentEdge->Adjacent->Visited) && currentCost < currentEdge->Adjacent->Cost) {
            currentEdge->Adjacent->Cost = currentCost;
            currentEdge->Adjacent->Prev = vertex;
        }
        currentEdge = currentEdge->Next;
    }
}

Vertex* Graph::GetVertextWithMinCost() {
    Vertex* current = head;
    Vertex* minVertex = nullptr;

    int minValue = 10000;

    while (current != nullptr) {
        if (!current->Visited && current->Cost < minValue) {
            minVertex = current;
            minValue = current->Cost;
        }
        current = current->Next;
    }
    return minVertex;
}

void Graph::DFS() {
    if (head == nullptr) return;

    ClearVisited();
    
    stack<Vertex*> st;
    st.push(head);
    head->Visited = 1;
    while (!st.empty()) {
        auto cur = st.top();
        st.pop();
        cout << cur->Key << " ";
        Edge* child = cur->head_edges;
        while (child != nullptr) {
            if (!child->Adjacent->Visited) {
                st.push(child->Adjacent);
                child->Adjacent->Visited = 1;
            }
            child = child->Next;
        }
    }
}

void Graph::BFS() {
    if (head == nullptr) return;

    ClearVisited();

    queue<Vertex*> q;
    q.push(head);
    head->Visited = 1;
    while (!q.empty()) {
        auto cur = q.front();
        q.pop();
        cout << cur->Key << " ";
        Edge* child = cur->head_edges;
        while (child != nullptr) {
            if (!child->Adjacent->Visited) {
                q.push(child->Adjacent);
                child->Adjacent->Visited = 1;
            }
            child = child->Next;
        }
    }
}