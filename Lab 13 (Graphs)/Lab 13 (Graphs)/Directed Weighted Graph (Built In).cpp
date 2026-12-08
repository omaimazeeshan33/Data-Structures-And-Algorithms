// DSA Lab 13 - Task 1: Directed and Weighted Graph (built-in values)

#include <iostream>
#include <vector>
using namespace std;

class Graph {
    int V;
    vector<pair<int, int>> adj[10];   // .first = neighbor, .second = weight

public:
    Graph(int V) : V(V) {}

    void addEdge(int u, int v, int w) {
        adj[u].push_back({v, w});     // second line removed -> Directed graph
    }

    void print() {
        for (int i = 0; i < V; i++) {
            cout << i << " -> ";
            for (auto p : adj[i])
                cout << "(" << p.first << ", w=" << p.second << ") ";
            cout << endl;
        }
    }
};

int main() {
    Graph g(4);

    g.addEdge(0, 1, 10);
    g.addEdge(0, 2, 20);
    g.addEdge(1, 2, 30);
    g.addEdge(2, 3, 40);

    g.print();
    return 0;
}
