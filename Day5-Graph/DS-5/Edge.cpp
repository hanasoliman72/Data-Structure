#include "Edge.h"
#include "Vertex.h"

Edge::Edge(Vertex* vertex, int weight) {
    Adjacent = vertex;
    Weight = weight;
    Next = nullptr;
}