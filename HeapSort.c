#include <stdio.h>

// Function to maintain the max-heap property for a subtree rooted at index i
void heapify(int arr[], int n, int i) {
    int largest = i;       // Assume current root is the largest
    int left = 2 * i + 1;  // Index of left child
    int right = 2 * i + 2; // Index of right child
    int temp;

    // Check if left child exists and is greater than root
    if (left < n && arr[left] > arr[largest]) {
        largest = left;
    }

    // Check if right child exists and is greater than the largest so far
    if (right < n && arr[right] > arr[largest]) {
        largest = right;
    }

    // If largest is not the root, swap them and fix the affected subtree
    if (largest != i) {
        temp = arr[i];
        arr[i] = arr[largest];
        arr[largest] = temp;

        // Recursively heapify the affected child subtree
        heapify(arr, n, largest);
    }
}

// Function to perform Heap Sort
void heapSort(int arr[], int n) {
    int i, temp;

    // Step 1: Build a max heap from the unsorted array
    // Start from the last non-leaf node (n/2 - 1) and move up to root
    for (i = n / 2 - 1; i >= 0; i--) {
        heapify(arr, n, i);
    }

    // Step 2: Extract elements from the heap one by one
    for (i = n - 1; i > 0; i--) {
        // Move the current root (largest element) to the end of the array
        temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;

        // Call heapify on the remaining reduced heap (size i)
        heapify(arr, i, 0);
    }
}

int main() {
    int arr[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Call heap sort function
    heapSort(arr, n);

    printf("Sorted array:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
