#include <iostream>
#include <vector>
using namespace std;

class Graph {
private:
    vector<int> adj[6];

    bool visited[6] = {false};

    // Recursive DFS
    void DFS(int vertex) {
        visited[vertex] = true;

        cout << "Computer " << vertex + 1 << " ";

        for (int next : adj[vertex]) {
            if (!visited[next]) {
                DFS(next);
            }
        }
    }

public:
    // Add network connection
    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // Start DFS traversal
    void startDFS(int start) {
        cout << "DFS Traversal: ";

        DFS(start);
    }
};

int main() {
    Graph g;

    // Add computer connections
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 5);

    // Start from Computer 1
    g.startDFS(0);

    return 0;
}