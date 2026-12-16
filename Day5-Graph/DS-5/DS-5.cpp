#include <iostream>
#include "Graph.h"

using namespace std;

int main() {
    Graph g;
    g.AddVertex('E');
    g.AddVertex('D');
    g.AddVertex('C');
    g.AddVertex('B');
    g.AddVertex('A');

    g.AddEdge('A', 'B', 3);
    g.AddEdge('A', 'C', 2);
    g.AddEdge('A', 'D', 5);
    g.AddEdge('B', 'D', 4);
    g.AddEdge('B', 'E', 6);

    cout << "DSF: ";
    g.DFS();
    cout << "\n\n";
    cout << "BFS: ";
    g.BFS();
    //cout << "\n\n";
    //cout << "Display:";
    //g.Display();
    cout << "\n\n";
    cout << "Dijkstra:\n";
    g.RunDijkstra('B', 'C');
}