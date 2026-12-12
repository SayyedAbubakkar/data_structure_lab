#include <iostream>
#include <vector>
#include <queue>
#include <string>
using namespace std;

class Graph {
private:
    vector<int> adj[7];

    string departments[7] = {
        "Reception", "OPD", "Emergency",
        "Pharmacy", "Laboratory",
        "Radiology", "ICU"
    };

public:
    // Add pathway between departments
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

        cout << "Hospital Department Visiting Order:"
             << endl;

        while (!q.empty()) {
            int vertex = q.front();

            q.pop();

            cout << departments[vertex] << endl;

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

    // Add hospital pathways
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 5);
    g.addEdge(2, 6);

    // Start BFS from Reception
    g.BFS(0);

    return 0;
}