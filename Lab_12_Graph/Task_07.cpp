#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
private:
    vector<int> adj[8];

    string users[8] = {
        "Ali", "Ahmed", "Sara", "Bilal",
        "Hamza", "Ayesha", "Noor", "Omar"
    };

    bool visited[8] = {false};

    void DFS(int vertex) {
        visited[vertex] = true;

        cout << users[vertex] << " ";

        for (int next : adj[vertex]) {
            if (!visited[next]) {
                DFS(next);
            }
        }
    }

public:
    void addFriendship(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void findGroups() {
        int count = 0;

        cout << "Separate Social Groups:" << endl;

        for (int i = 0; i < 8; i++) {
            if (!visited[i]) {
                count++;

                cout << "Group " << count << ": ";

                DFS(i);

                cout << endl;
            }
        }

        cout << "\nTotal Groups: " << count << endl;
    }
};

int main() {
    Graph g;

    // First group
    g.addFriendship(0, 1);
    g.addFriendship(1, 2);

    // Second group
    g.addFriendship(3, 4);

    // Third group
    g.addFriendship(5, 6);

    // Omar has no connection

    g.findGroups();

    return 0;
}