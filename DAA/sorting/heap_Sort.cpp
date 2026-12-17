#include <iostream>
using namespace std;

// Fix max-heap property at index i
void heapify(int A[], int i, int n) {
    int max = i;
    int l = 2 * i;
    int r = 2 * i + 1;

    if (l <= n && A[l] > A[max])
        max = l;
    if (r <= n && A[r] > A[max])
        max = r;

    if (max != i) {
        swap(A[i], A[max]);
        heapify(A, max, n);
    }
}

// Build heap from array A[1...n]
void buildHeap(int A[], int n) {
    for (int i = n / 2; i >= 1; i--)
        heapify(A, i, n);
}

// Heap Sort
void heapSort(int A[], int n) {
    buildHeap(A, n);

    for (int i = n; i >= 2; i--) {
        swap(A[1], A[i]);
        heapify(A, 1, i - 1);
    }
}

int main() {
    int A[] = {0, 10, 3, 8, 5, 2}; // 1-based array (A[0] is dummy)
    int n = 5;

    heapSort(A, n);

    cout << "Sorted: ";
    for (int i = 1; i <= n; i++)
        cout << A[i] << " ";
    cout << endl;
}
