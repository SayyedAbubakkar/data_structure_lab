#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
private:
    vector<int> adj[7];

    string buildings[7] = {
        "Admin", "Library", "Cafeteria",
        "ComputerLab", "Auditorium",
        "SportsComplex", "Hostel"
    };

    bool visited[7] = {false};

    // Recursive DFS function
    void DFS(int vertex) {
        visited[vertex] = true;

        cout << buildings[vertex] << " ";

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

    void startDFS(int start) {
        cout << "DFS Traversal: ";

        DFS(start);
    }
};

int main() {
    Graph g;

    // Add building connections
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 5);
    g.addEdge(5, 6);

    // Start DFS from Admin (0)
    g.startDFS(0);

    return 0;
}