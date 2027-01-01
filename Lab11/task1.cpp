
#include <iostream>
#include <vector>
#include <queue>
#include <climits>
#include <algorithm>
using namespace std;

int main() {
    int n = 5;

    vector<pair<int, int>> graph[5];

    // Edges: source, destination, weight
    graph[0].push_back({1, 4});
    graph[0].push_back({2, 2});
    graph[1].push_back({2, 1});
    graph[1].push_back({3, 5});
    graph[2].push_back({3, 8});
    graph[2].push_back({4, 10});
    graph[3].push_back({4, 2});

    int dist[5];
    int parent[5];

    for (int i = 0; i < n; i++) {
        dist[i] = INT_MAX;
        parent[i] = -1;
    }

    int source = 0;
    dist[source] = 0;

    priority_queue<
        pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>
    > pq;

    pq.push({0, source});

    while (!pq.empty()) {
        int d = pq.top().first;
        int u = pq.top().second;
        pq.pop();

        if (d != dist[u])
            continue;

        for (auto edge : graph[u]) {
            int v = edge.first;
            int weight = edge.second;

            if (dist[u] + weight < dist[v]) {
                dist[v] = dist[u] + weight;
                parent[v] = u;

                pq.push({dist[v], v});
            }
        }
    }

    cout << "Shortest Paths from Source 0:\n";

    for (int i = 0; i < n; i++) {
        cout << "Vertex " << i << ": ";

        if (dist[i] == INT_MAX) {
            cout << "Not Reachable\n";
            continue;
        }

        cout << "Distance = " << dist[i];
        cout << ", Path = ";

        vector<int> path;
        int current = i;

        while (current != -1) {
            path.push_back(current);
            current = parent[current];
        }

        reverse(path.begin(), path.end());

        for (int x : path)
            cout << x << " ";

        cout << endl;
    }

    return 0;
}
