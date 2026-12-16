#pragma once
class Vertex;
class Edge;

class Graph {
    Vertex* head;

public:

    Graph();

    void AddVertex(char key);
    Vertex* GetVertexByKey(char key);
    void AddEdge(char src, char dst, int weight);
    void Display();
    void ClearVisited();
    void RunDijkstra(char src, char dst);
    void Traverse(Vertex* vertex);
    void CalculateCost(Vertex* vertex);
    Vertex* GetVertextWithMinCost();
    void DFS();
    void BFS();
};

