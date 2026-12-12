#include <iostream>
#include <vector>
using namespace std;

class Graph {
private:
    vector<int> adj[6];
    bool visited[6] = {false};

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

    bool checkConnectivity() {
        DFS(0);

        for (int i = 0; i < 6; i++) {
            if (!visited[i]) {
                return false;
            }
        }

        return true;
    }
};

int main() {
    Graph g;

    // Add router connections
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 4);
    g.addEdge(3, 5);
    g.addEdge(4, 5);

    if (g.checkConnectivity()) {
        cout << "Internet Network is Connected." << endl;
        cout << "All routers can communicate.";
    }
    else {
        cout << "Internet Network is Disconnected." << endl;
        cout << "Some routers cannot communicate.";
    }

    return 0;
}