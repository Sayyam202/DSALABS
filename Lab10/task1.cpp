#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n = 4;

    int matrix[4][4] = {0};

    vector<int> adj[4];

    int edges[4][2] = {
        {0, 1},
        {0, 2},
        {1, 2},
        {2, 3}
    };

    for (int i = 0; i < 4; i++) {
        int u = edges[i][0];
        int v = edges[i][1];

        matrix[u][v] = 1;
        matrix[v][u] = 1;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    cout << "Adjacency Matrix:\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << matrix[i][j] << " ";

        cout << endl;
    }

    cout << "\nAdjacency List:\n";

    for (int i = 0; i < n; i++) {
        cout << i << ": ";

        for (int x : adj[i])
            cout << x << " ";

        cout << endl;
    }

    return 0;
}