#include <iostream>
#include <string>
using namespace std;

class Graph {
private:
    string buildings[5] = {
        "Admin", "Library", "Cafeteria",
        "ComputerLab", "Auditorium"
    };

    int roads[10][2];
    int roadCount = 0;

public:
    // Add road between two buildings
    void addRoad(int b1, int b2) {
        roads[roadCount][0] = b1;
        roads[roadCount][1] = b2;
        roadCount++;
    }

    // Display buildings and roads
    void displayGraph() {
        cout << "Campus Buildings:" << endl;

        for (int i = 0; i < 5; i++) {
            cout << buildings[i] << endl;
        }

        cout << "\nConnected Roads:" << endl;

        for (int i = 0; i < roadCount; i++) {
            cout << buildings[roads[i][0]]
                 << " -- "
                 << buildings[roads[i][1]]
                 << endl;
        }
    }
};

int main() {
    Graph g;

    g.addRoad(0, 1);
    g.addRoad(0, 2);
    g.addRoad(1, 3);
    g.addRoad(2, 4);
    g.addRoad(3, 4);

    g.displayGraph();

    return 0;
}