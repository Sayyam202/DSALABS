#include <iostream>
#include <algorithm>
using namespace std;

void heapify(int a[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && a[left] > a[largest])
        largest = left;

    if (right < n && a[right] > a[largest])
        largest = right;

    if (largest != i) {
        swap(a[i], a[largest]);
        heapify(a, n, largest);
    }
}

void heapSort(int a[], int n) {
    // Build Max Heap
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(a, n, i);

    // Sort
    for (int i = n - 1; i > 0; i--) {
        swap(a[0], a[i]);
        heapify(a, i, 0);
    }
}

int main() {
    int a[5] = {40, 10, 50, 20, 30};

    heapSort(a, 5);

    cout << "Sorted Array: ";

    for (int i = 0; i < 5; i++)
        cout << a[i] << " ";

    cout << "\nVerified: "
         << boolalpha << is_sorted(a, a + 5);

    return 0;
}