#include <iostream>
#include <list>
#include <queue>
using namespace std;

class Graph
{
    int numVertices;
    list<int> *adjList;
    // DFS Traversal
    void dfsHelper(int src, vector<bool> &vis)
    {
        cout << src << " ";
        vis[src] = true;

        list<int>::iterator it;
        for (it = adjList[src].begin(); it != adjList[src].end(); ++it)
        {
            int dest = *it;
            if (!vis[dest])
            {
                dfsHelper(dest, vis);
            }
        }
    }

public:
    Graph(int vertices)
    {
        numVertices = vertices;
        adjList = new list<int>[vertices];
    }
    void addEdge(int src, int dest)
    {
        adjList[src].push_back(dest);
        adjList[dest].push_back(src);
    }

    void dfs()
    {
        int start = 0;
        vector<bool> vis(numVertices, false);

        dfsHelper(start, vis);
        cout << endl;
    }
};
int main()
{
    Graph g(5);
    g.addEdge(0, 1);
    g.addEdge(0, 4);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 3);
    g.addEdge(3, 4);

    cout << "DFS: ";
    g.dfs();
    return 0;
}