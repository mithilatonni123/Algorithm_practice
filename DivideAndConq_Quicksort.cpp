#include <iostream>

// Helper function to swap two elements
void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

// Function to print the array between specific bounds [low, high]
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "\n";
}

// Partition function using the LAST element as the pivot
int partition(int arr[], int low, int high, int totalSize) {
    int pivot = arr[high]; // Last element as pivot
    int i = low - 1;       // Index of smaller element

    for (int j = low; j < high; j++) {
        // If current element is smaller than or equal to pivot
        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    // Place the pivot element in its correct position
    swap(arr[i + 1], arr[high]);
    int finalPivotPos = i + 1;

    // Display partition trace
    std::cout << "\n--- Partition Trace ---" << std::endl;
    std::cout << "Selected Pivot: " << pivot << std::endl;
    std::cout << "Array after Partition: ";
    printArray(arr, totalSize);
    std::cout << "Final Pivot Position (Index): " << finalPivotPos << std::endl;

    return finalPivotPos;
}

// QuickSort recursive function
void quickSort(int arr[], int low, int high, int totalSize) {
    if (low < high) {
        // pi is partitioning index, arr[pi] is now at right place
        int pi = partition(arr, low, high, totalSize);

        // Recursively sort elements before partition and after partition
        quickSort(arr, low, pi - 1, totalSize);
        quickSort(arr, pi + 1, high, totalSize);
    }
}

int main() {
    int arr[] = {10, 80, 30, 90, 40, 50, 70};
    int size = sizeof(arr) / sizeof(arr[0]);

    std::cout << "Original Array: ";
    printArray(arr, size);

    quickSort(arr, 0, size - 1, size);

    std::cout << "\n=======================" << std::endl;
    std::cout << "Final Sorted Array: ";
    printArray(arr, size);

    return 0;
}
