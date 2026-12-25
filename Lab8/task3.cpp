#include <iostream>
#include <queue>
using namespace std;

int main() {
    priority_queue<int, vector<int>, greater<int>> tasks;

    tasks.push(30);
    tasks.push(10);
    tasks.push(20);
    tasks.push(5);
    tasks.push(15);

    cout << "Task Scheduling Order:\n";

    while (!tasks.empty()) {
        cout << "Task Priority: " << tasks.top() << endl;
        tasks.pop();
    }

    return 0;
}