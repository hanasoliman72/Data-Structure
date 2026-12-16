#pragma once
class Edge;

class Vertex {
public:
    char Key;// Data
    Edge* head_edges;// Linked list of edges

    Vertex* Next;// To link all vertcies
    // ex: when i add A,B,C --> [C->B->A]

    int Visited;
    int Cost;
    Vertex* Prev;// Point to the adj vertex

    Vertex(char key);

    void AddEdge(Vertex* vertex, int weight);
    void DisplayAdjacents();
};