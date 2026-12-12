
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
private:
    vector<int> adj[7];

    string cities[7] = {
        "Islamabad", "Lahore", "Faisalabad",
        "Karachi", "Hyderabad", "Peshawar",
        "Quetta"
    };

    bool visited[7] = {false};

    void DFS(int vertex) {
        visited[vertex] = true;

        cout << cities[vertex] << " ";

        for (int next : adj[vertex]) {
            if (!visited[next]) {
                DFS(next);
            }
        }
    }

public:
    void addRoad(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void displayNetworks() {
        int count = 0;

        cout << "Separate Transportation Networks:" << endl;

        for (int i = 0; i < 7; i++) {
            if (!visited[i]) {
                count++;

                cout << "Network " << count << ": ";

                DFS(i);

                cout << endl;
            }
        }

        cout << "\nTotal Separate Networks: " << count;
    }
};

int main() {
    Graph g;

    // First network
    g.addRoad(0, 1);
    g.addRoad(1, 2);

    // Second network
    g.addRoad(3, 4);

    // Third network
    g.addRoad(5, 6);

    g.displayNetworks();

    return 0;
}