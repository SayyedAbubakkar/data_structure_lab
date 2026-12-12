#include <iostream>
using namespace std;

class Graph {
private:
    int graph[4][4] = {
        {0, 1, 1, 0},
        {1, 0, 0, 1},
        {1, 0, 0, 1},
        {0, 1, 1, 0}
    };

    string computers[4] = {
        "PC1", "PC2", "PC3", "PC4"
    };

public:
    void displayGraph() {
        cout << "Adjacency Matrix:" << endl;

        // Display column headings
        cout << "    ";

        for (int i = 0; i < 4; i++) {
            cout << computers[i] << " ";
        }

        cout << endl;

        // Display matrix values
        for (int i = 0; i < 4; i++) {
            cout << computers[i] << "  ";

            for (int j = 0; j < 4; j++) {
                cout << graph[i][j] << "    ";
            }

            cout << endl;
        }
    }
};

int main() {
    Graph g;

    g.displayGraph();

    return 0;
}