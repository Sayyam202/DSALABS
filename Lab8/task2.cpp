#include <iostream>
#include <queue>
#include <algorithm>
using namespace std;

int main() {
    int a[8] = {10, 50, 20, 80, 30, 90, 40, 70};
    int k = 3;

    // Min Heap
    priority_queue<int, vector<int>, greater<int>> pq;

    for (int i = 0; i < 8; i++) {
        pq.push(a[i]);

        if (pq.size() > k)
            pq.pop();
    }

    cout << "Top 3 using Min Heap: ";

    while (!pq.empty()) {
        cout << pq.top() << " ";
        pq.pop();
    }

    // Full Sorting
    sort(a, a + 8, greater<int>());

    cout << "\nTop 3 using Sorting: ";

    for (int i = 0; i < k; i++)
        cout << a[i] << " ";

    return 0;
}