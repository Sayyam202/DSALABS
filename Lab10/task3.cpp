#include <iostream>
#include <vector>
using namespace std;

vector<int> adj[5];
int color[5] = {0};

bool DFS(int node) {
    color[node] = 1;

    for (int x : adj[node]) {
        if (color[x] == 1)
            return true;

        if (color[x] == 0) {
            if (DFS(x))
                return true;
        }
    }

    color[node] = 2;

    return false;
}

int main() {
    adj[0].push_back(1);
    adj[1].push_back(2);
    adj[2].push_back(3);
    adj[3].push_back(1);

    bool cycle = false;

    for (int i = 0; i < 5; i++) {
        if (color[i] == 0) {
            if (DFS(i)) {
                cycle = true;
                break;
            }
        }
    }

    if (cycle)
        cout << "Cycle Detected";
    else
        cout << "No Cycle Found";

    return 0;
}