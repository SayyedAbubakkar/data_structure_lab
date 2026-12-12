#include <iostream>
#include <string>
using namespace std;

class Graph {
private:
    string users[5] = {
        "Ali", "Ahmed", "Sara", "Bilal", "Hamza"
    };

    int edges[10][2];
    int edgeCount = 0;

public:
    void addFriendship(int user1, int user2) {
        edges[edgeCount][0] = user1;
        edges[edgeCount][1] = user2;
        edgeCount++;
    }

    void displayGraph() {
        cout << "All Users:" << endl;

        for (int i = 0; i < 5; i++) {
            cout << users[i] << endl;
        }

        cout << "\nUser Friendships:" << endl;

        for (int i = 0; i < edgeCount; i++) {
            cout << users[edges[i][0]]
                 << " -- "
                 << users[edges[i][1]] << endl;
        }
    }
};

int main() {
    Graph g;

    g.addFriendship(0, 1);
    g.addFriendship(0, 2);
    g.addFriendship(1, 3);
    g.addFriendship(2, 4);
    g.addFriendship(3, 4);

    g.displayGraph();

    return 0;
}