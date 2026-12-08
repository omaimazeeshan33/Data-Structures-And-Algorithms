// DSA Lab 13 - Task 1: Directed and Weighted Graph (values taken from user)

#include <iostream>
#include <vector>
using namespace std;

class Graph {
    int V;
    vector<pair<int, int>> adj[100];  // .first = neighbor, .second = weight

public:
    Graph(int V) : V(V) {}

    void addEdge(int u, int v, int w) {
        adj[u].push_back({v, w});
        // adj[v].push_back({u, w}); // Add this line for an undirected graph
    }

    void printGraph() {
        for (int i = 0; i < V; i++) {
            cout << i << " -> ";
            for (auto p : adj[i])
                cout << "(" << p.first << ", " << p.second << ") ";
            cout << endl;
        }
    }
};

int main() {
    int V, E;
    cout << "Enter number of vertices: ";
    cin >> V;
    cout << "Enter number of edges: ";
    cin >> E;

    Graph g(V);

    cout << "Enter each edge as: u v weight" << endl;
    for (int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        g.addEdge(u, v, w);
    }

    cout << "Adjacency List (neighbor, weight):" << endl;
    g.printGraph();
    return 0;
}
