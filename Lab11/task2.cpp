
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int n = 6;

    vector<int> graph[6];
    int indegree[6] = {0};

    // Directed edges
    graph[0].push_back(2);
    graph[0].push_back(3);
    graph[1].push_back(3);
    graph[2].push_back(4);
    graph[3].push_back(4);
    graph[4].push_back(5);

    // Calculate indegree
    for (int i = 0; i < n; i++) {
        for (int x : graph[i]) {
            indegree[x]++;
        }
    }

    queue<int> q;

    // Add vertices with zero indegree
    for (int i = 0; i < n; i++) {
        if (indegree[i] == 0)
            q.push(i);
    }

    int count = 0;

    cout << "Topological Order: ";

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        cout << u << " ";
        count++;

        for (int v : graph[u]) {
            indegree[v]--;

            if (indegree[v] == 0)
                q.push(v);
        }
    }

    if (count != n)
        cout << "\nCycle Detected!";
    else
        cout << "\nNo Cycle Found!";

    return 0;
}
