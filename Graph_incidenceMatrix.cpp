#include<iostream>
#include<vector>
using namespace std;

class Graph {
    int numVertices;
    int numEdges;
    vector<vector<int>> incMatrix;

public:
    Graph(int vertices) {
        numVertices = vertices;
        numEdges = 0;
        incMatrix.resize(vertices);   // one row per vertex, no columns yet
    }

    void addEdge(int src, int dest) {
        // add one new column for this edge
        for (int i = 0; i < numVertices; i++) {
            incMatrix[i].push_back(0);
        }
        incMatrix[src][numEdges] = 1;
        incMatrix[dest][numEdges] = 1;
        numEdges++;
    }

    void printGraph() {
        for (int i = 0; i < numVertices; i++) {
            cout << "Vertex " << i << ": ";
            for (int e = 0; e < numEdges; e++) {
                cout << incMatrix[i][e] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Graph g(5);
    g.addEdge(0, 1);
    g.addEdge(0, 4);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 3);
    g.addEdge(3, 4);

    g.printGraph();
    return 0;
}