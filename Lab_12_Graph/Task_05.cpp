#include <iostream>
#include <vector>
using namespace std;

class Graph {
private:
    vector<int> adj[5];
    bool visited[5] = {false};

    void DFS(int vertex) {
        visited[vertex] = true;

        for (int next : adj[vertex]) {
            if (!visited[next]) {
                DFS(next);
            }
        }
    }

public:
    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    bool isConnected() {
        DFS(0);

        for (int i = 0; i < 5; i++) {
            if (!visited[i]) {
                return false;
            }
        }

        return true;
    }
};

int main() {
    Graph g;

    // Add walkway connections
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 4);

    if (g.isConnected()) {
        cout << "The graph is Connected." << endl;
        cout << "All buildings are reachable.";
    }
    else {
        cout << "The graph is Disconnected." << endl;
        cout << "Some buildings are not reachable.";
    }

    return 0;
}