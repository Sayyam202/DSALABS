#include <iostream>
#include <vector>
using namespace std;

vector<int> adj[6];
bool visited[6] = {false};

void DFS(int node) {
    visited[node] = true;

    cout << node << " ";

    for (int x : adj[node]) {
        if (!visited[x])
            DFS(x);
    }
}

int main() {
    adj[0].push_back(1);
    adj[1].push_back(0);

    adj[1].push_back(2);
    adj[2].push_back(1);

    adj[3].push_back(4);
    adj[4].push_back(3);

    int components = 0;

    for (int i = 0; i < 6; i++) {
        if (!visited[i]) {
            components++;

            cout << "Component " << components << ": ";
            DFS(i);

            cout << endl;
        }
    }

    cout << "Total Components: " << components;

    return 0;
}