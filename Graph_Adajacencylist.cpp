#include<iostream>
#include<vector>
#include<list>
using namespace std;

class Graph {

    int numVertices;
    list<int> *adjList; //int*arr
public:
    Graph(int vertices){
        numVertices = vertices;
        adjList = new list<int>[vertices];
    }
    void addEdge(int src, int dest){
        adjList[src].push_back(dest);
        adjList[dest].push_back(src);
    }
    void printGraph(){
        for(int i=0; i<numVertices; i++){
            cout << "Vertex " << i << ": ";
            for(int neighbor : adjList[i]){
                cout << neighbor << " ";
            }
            cout << endl;
        }
    }

};
    
    int main(){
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