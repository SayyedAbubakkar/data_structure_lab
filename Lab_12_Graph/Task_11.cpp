
#include <iostream>
#include <vector>
#include <queue>
#include <string>
using namespace std;

class Graph {
private:
    vector<int> adj[7];

    string users[7] = {
        "Ali", "Ahmed", "Sara", "Bilal",
        "Hamza", "Ayesha", "Noor"
    };

public:
    // Add friendship
    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // BFS traversal
    void BFS(int start) {
        bool visited[7] = {false};

        queue<int> q;

        visited[start] = true;
        q.push(start);

        cout << "BFS Traversal:" << endl;

        while (!q.empty()) {
            int vertex = q.front();

            q.pop();

            cout << users[vertex] << " ";

            for (int next : adj[vertex]) {
                if (!visited[next]) {
                    visited[next] = true;
                    q.push(next);
                }
            }
        }
    }
};

int main() {
    Graph g;

    // Add friendships
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 5);
    g.addEdge(2, 6);

    // Start BFS from Ali
    g.BFS(0);

    return 0;
}