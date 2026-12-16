#pragma once
class Vertex;

class Edge {
public:
    Vertex* Adjacent;// (this,Adjacent)
    //this is the vertex that have this edge list (who call the function AddEdge)
    int Weight;
    Edge* Next;// The next edge of this vertex

    Edge(Vertex* vertex, int weight);
};

