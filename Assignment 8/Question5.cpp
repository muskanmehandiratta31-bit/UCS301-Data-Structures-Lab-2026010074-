
#include <iostream>
using namespace std;

// Heapify for Max Heap
void maxHeapify(int arr[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i) {
        swap(arr[i], arr[largest]);
        maxHeapify(arr, n, largest);
    }
}

// Heapify for Min Heap
void minHeapify(int arr[], int n, int i) {
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] < arr[smallest])
        smallest = left;

    if (right < n && arr[right] < arr[smallest])
        smallest = right;

    if (smallest != i) {
        swap(arr[i], arr[smallest]);
        minHeapify(arr, n, smallest);
    }
}

// Heap Sort in Increasing Order
void heapSortIncreasing(int arr[], int n) {

    // Build Max Heap
    for (int i = n / 2 - 1; i >= 0; i--)
        maxHeapify(arr, n, i);

    // Extract elements
    for (int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]);
        maxHeapify(arr, i, 0);
    }
}

// Heap Sort in Decreasing Order
void heapSortDecreasing(int arr[], int n) {

    // Build Min Heap
    for (int i = n / 2 - 1; i >= 0; i--)
        minHeapify(arr, n, i);

    // Extract elements
    for (int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]);
        minHeapify(arr, i, 0);
    }
}

int main() {
    int arr1[] = {40, 10, 30, 50, 20};
    int arr2[] = {40, 10, 30, 50, 20};

    int n = 5;

    heapSortIncreasing(arr1, n);

    cout << "Increasing Order: ";
    for (int i = 0; i < n; i++)
        cout << arr1[i] << " ";

    heapSortDecreasing(arr2, n);

    cout << "\nDecreasing Order: ";
    for (int i = 0; i < n; i++)
        cout << arr2[i] << " ";

    return 0;
}
